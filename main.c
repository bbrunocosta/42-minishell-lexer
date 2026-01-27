/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:59:26 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 20:53:49 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

static void	add_line_to_history_if_not_empty(char *line)
{
	if (*line)
		add_history(line);
}
static void	free_operators(t_operator **operators)
{
	t_operator	**operator;

	operator = operators;
	while (*operator)
	{
		free_operator(*operator);
		operator++;
	}
	free(operators);
}

static void	if_command_is_exit(t_operator **operators, char *line)
{
	if (strcmp(line, "exit") == 0)
	{
		rl_clear_history();
		free_operators(operators);
		free(line);
		exit(0);
	}
}


typedef struct s_ast_node
{
	struct s_ast_node	*left;
	struct s_ast_node	*right;
	t_token				*token;
}	t_ast_node;

#include <unistd.h>
void	print_ast(t_ast_node *node, int depth)
{
	int		i;
	t_token	*tok;
	t_word	*word;

	if (!node)
		return;

	/* indent base */
	i = 0;
	while (i < depth)
	{
		write(1, "│   ", 4);
		i++;
	}

	/* operador */
	if (node->token->type == TOKEN_OPERATOR)
	{
		printf("[OP %s]\n", ((t_operator *)node->token->value)->symbol);

		/* LEFT */
		i = 0;
		while (i < depth)
		{
			write(1, "│   ", 4);
			i++;
		}
		write(1, "├── LEFT:\n", 11);
		print_ast(node->left, depth + 1);

		/* RIGHT */
		i = 0;
		while (i < depth)
		{
			write(1, "│   ", 4);
			i++;
		}
		write(1, "└── RIGHT:\n", 12);
		print_ast(node->right, depth + 1);
	}
	/* comando simples */
	else
	{
		write(1, "[CMD] ", 6);
		tok = node->token;
		while (tok)
		{
			if (tok->type == TOKEN_WORD)
			{
				word = (t_word *)tok->value;
				while (word)
				{
					write(1, word->value, word->len);
					word = word->next;
				}
				write(1, " ", 1);
			}
			tok = tok->next;
		}
		write(1, "\n", 1);
	}
}



t_ast_node *create_ast_node(t_token *token)
{
	t_ast_node *node = malloc(sizeof(t_ast_node));
	if (!node)
		return NULL;
	node->left = NULL;
	node->right = NULL;
	node->token = token;
	return node;
}
static t_ast_node	*build_ast(t_list *tokens, t_operator **operators)
{
	if (tokens == NULL)
		return NULL;
	t_operator **operator = operators;

	while(*operator)
	{	
		t_token *current = tokens->last;
		while(current)
		{
			if(current->type == TOKEN_OPERATOR && strcmp(((t_operator*)current->value)->symbol, (*operator)->symbol) == 0)
			{
				t_ast_node *node = create_ast_node(current);
				t_list *left = create_list();
				left->first = tokens->first;
				left->last = current->prev;
				if (current->prev)
					current->prev->next = NULL;
				t_list *right = create_list();
				right->first = current->next;
				right->last = tokens->last;
				if (current->next)
					current->next->prev = NULL;
				node->left = left->first ? build_ast(left, operators) : NULL;
				node->right = right->first ? build_ast(right, operators) : NULL;
				free(left);
				free(right);
				return node;
			}
			current = current->prev;
		}
		operator++;
	}
	return create_ast_node(tokens->first);
}
int	main(void)
{
	t_operator	**operators;
	t_list		*tokens;
	char		*line;

	operators = NULL;
	tokens = NULL;
	line = NULL;
	while (1)
	{
		operators = initialize_operators();
		line = readline("prompt> ");
		add_line_to_history_if_not_empty(line);
		if_command_is_exit(operators, line);
		tokens = tokenize(line, operators);
		print_tokens(tokens);

		printf("Starting building AST...\n");

		t_ast_node	*ast = build_ast(tokens, operators);
		print_ast(ast, 0);

		free(line);
	}
	return (0);
}
