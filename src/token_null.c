/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   token_null.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:53:16 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:23:09 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char	*token_null(char *str, t_list *tokens, t_operator **operators)
{
	t_char_type		char_type;
	t_token_type	token_type;
	t_token			*token;
	void			*value;

	value = NULL;
	char_type = get_char_type(*str);
	if (char_type == IS_NULL)
		return (str);
	if (char_type == IS_WHITESPACE)
		return (str + 1);
	if (char_type == IS_OPERATOR)
		str = operator_null(str, operators, (t_operator **)&value);
	else
		str = word_null(str, (t_list **)&value);
	if (value)
	{
		if (char_type == IS_OPERATOR)
			token_type = TOKEN_OPERATOR;
		else
			token_type = TOKEN_WORD;
		token = create_token(token_type, value);
		list_add(tokens, token);
	}
	return (str);
}
