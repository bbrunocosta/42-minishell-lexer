/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lexer.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:40:23 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 20:05:49 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LEXER_H
# define LEXER_H

# include <stdlib.h>
# include <readline/readline.h>
# include <readline/history.h>

typedef enum e_char_type
{
	IS_NORMAL,
	IS_NULL,
	IS_SINGLE_QUOTE,
	IS_DOUBLE_QUOTE,
	IS_OPERATOR,
	IS_WHITESPACE
}	t_char_type;

typedef enum e_token_type
{
	TOKEN_WORD,
	TOKEN_OPERATOR
}	t_token_type;

typedef struct s_node
{
	void	*next;
	void	*prev;
	void	*value;
}	t_node;

typedef struct s_word
{
	struct s_word	*next;
	struct s_word	*prev;
	char			*value;
	int				len;
	int				expandable;
}	t_word;

typedef struct s_operator
{
	char	*symbol;
	int		length;
}	t_operator;

typedef struct s_token
{
	struct s_token	*next;
	struct s_token	*prev;
	void			*value;
	t_token_type	type;
}	t_token;

typedef struct t_list
{
	void	*first;
	void	*last;
}	t_list;

t_list		*create_list(void);
t_word		*create_word(const char *value, int length, int expandable);
t_token		*create_token(t_token_type type, void *value);
t_operator	*create_operator(const char *symbol, int length);

void		*free_operator(void *operator);
void		*free_word(void *word);
void		*free_token(t_token *token, void *free_value(void*) );
void		*ft_memcpy(void *dst, const void *src, size_t n);


int			list_add(t_list *list, void *node);
char		*strndup(const char *s, size_t n);
t_char_type	get_char_type(const char *str, t_operator **operators);

char		*word_quoted_null(char *str, t_list **words, t_char_type type, t_operator **operators);
char		*word_not_quoted_null(char *str, t_list **words, t_operator **operators);
char		*word_null(char *str, t_list **parts, t_operator **operators);
char		*token_null(char *str, t_list *tokens, t_operator **operators);
char		*operator_null(char *str, t_operator **operators,
				t_operator **value);

void		syntax_error(void);

int			print_token( t_token *token );
void		print_tokens(t_list *tokens);

t_operator	**initialize_operators(void);
t_list		*tokenize(char *line, t_operator **operators);
#endif