/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   word_not_quoted_null.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:51:45 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 19:48:22 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char *word_not_quoted_null(char *str, t_list **words, t_operator **operators)
{
    t_word *word;
    char *start;
    char *end;
    int len;

    start = str;
    end = start;
    while (*end && get_char_type(end, operators) == IS_NORMAL)
        end++;
    len = end - start;
    word = create_word(start, len, 1);
    list_add(*words, word);
    return (str + len);
}
