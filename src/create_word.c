/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_word.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:45:02 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:45:14 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_word *create_word(const char *value, int length, int expandable)
{
    t_word *new_word;

    new_word = (t_word *) malloc(sizeof(t_word));
    if (!new_word)
        return (NULL);
    new_word->next = NULL;
    new_word->value = strndup(value, length);
    new_word->len = length;
    new_word->expandable = expandable;
    return (new_word);
}
