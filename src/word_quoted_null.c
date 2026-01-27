/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   word_quoted_null.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:50:19 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 19:49:01 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char *word_quoted_null(char *str, t_list **words, t_char_type type, t_operator **operators)
{
    t_word *word;
    char *start;
    char *end;
    int len;

    start = str + (type == IS_SINGLE_QUOTE || type == IS_DOUBLE_QUOTE);
    end = start;
    while (*end && get_char_type(end, operators) != type)
        end++;
    if (get_char_type(end, operators) == IS_NULL)
        syntax_error();
    len = end - start;
    word = create_word(start, len, type != IS_SINGLE_QUOTE);
    list_add(*words, word);
    return (str + len + 2);
}
