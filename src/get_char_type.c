/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_char_type.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:49:35 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:23:58 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "lexer.h"

t_char_type get_char_type(const char *str, t_operator **operators)
{
	int i = 0;
	if (!str || *str == '\0')
		return IS_NULL;
	while (operators && operators[i]) {
		int len = operators[i]->length;
		if (strncmp(str, operators[i]->symbol, len) == 0)
			return IS_OPERATOR;
		i++;
	}
	if (*str == '\'')
		return IS_SINGLE_QUOTE;
	if (*str == '"')
		return IS_DOUBLE_QUOTE;
	if (isspace(*str))
		return IS_WHITESPACE;
	return IS_NORMAL;
}
