/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lexer.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:40:23 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 20:51:09 by bcosta-b         ###   ########.fr       */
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
}   t_char_type;

typedef enum e_token_type
{
    TOKEN_WORD,
    TOKEN_OPERATOR
}   t_token_type;

typedef struct s_node 
{
    void *next;
    void *value;
} t_node;

typedef struct s_word
{
    struct s_word *next;
    char *value;
    int len;
    int  expandable;
}   t_word;


typedef struct s_operator
{
	char *symbol;
	int length;
}	t_operator;


typedef struct s_token
{
	struct s_token  *next;
    void            *value;
    t_token_type    type;
}	t_token;


typedef struct t_list
{
    void *first;
    void *last;
} t_list;


void	*ft_memcpy(void *dst, const void *src, size_t n);

t_char_type get_char_type(char c);
t_list *create_list();
int list_add(t_list *list, void *node);
char *word_quoted_null(char *str, t_list **words, t_char_type type);
void systax_error();
char *strndup(const char *s, size_t n);
t_list *tokenize(char *line, t_operator **operators);
void *free_operator(void *operator);
char *word_not_quoted_null(char *str, t_list **words);
t_token *create_token(t_token_type type, void *value);
void *free_token(t_token *token, void *free_value(void*) );
t_word *create_word(const char *value, int length, int expandable);
t_operator *create_operator(const char *symbol, int length);
int print_token( t_token *token );
char *word_null(char *str, t_list **parts);
char *operator_null(char *str, t_operator **operators, t_operator **value);
char    *token_null(char *str, t_list *tokens, t_operator **operators);
void *free_word(void *word);
t_operator **initialize_operators(void);
void print_tokens(t_list *tokens);

#endif