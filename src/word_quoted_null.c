/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   word_quoted_null.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:50:19 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:47:18 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char	*word_quoted_null(char *str, t_list **words, t_char_type type)
{
	t_word	*word;
	char	*start;
	char	*end;
	int		len;

	start = str + (type == IS_SINGLE_QUOTE || type == IS_DOUBLE_QUOTE);
	end = start;
	while (*end && get_char_type(*end) != type)
		end++;
	if (get_char_type(*end) == IS_NULL)
		syntax_error();
	len = end - start;
	word = create_word(start, len, type != IS_SINGLE_QUOTE);
	list_add(*words, word);
	return (str + len + 2);
}
