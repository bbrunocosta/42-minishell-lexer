/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   word_not_quoted_null.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:51:45 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 20:10:45 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char *word_not_quoted_null(char *str, t_list **words)
{
    char *start = str;
    char *end = start;
    while(*end && get_char_type(*end) == IS_NORMAL)
        end++;
    int len = end - start;
    t_word *word = create_word(start, len, 1);
    list_add(*words, word);
    return str + len;
}
