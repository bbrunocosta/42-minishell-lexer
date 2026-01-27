/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   word_null.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:52:28 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 19:48:41 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char *word_null(char *str, t_list **parts, t_operator **operators)
{
    t_char_type type;

    *parts = create_list();
    while (1)
    {
        type = get_char_type(str, operators);
        if (type == IS_NORMAL)
        {
            str = word_not_quoted_null(str, parts, operators);
            continue;
        }
        else if (type == IS_SINGLE_QUOTE || type == IS_DOUBLE_QUOTE)
        {
            str = word_quoted_null(str, parts, type, operators);
            continue;
        }
        break;
    }
    return (str);
}
