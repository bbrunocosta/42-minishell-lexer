/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_char_type.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:49:35 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:49:42 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_char_type get_char_type(char c)
{
    if (c == '\0')
        return IS_NULL;
    if(strchr("<>|", c) != NULL)
        return IS_OPERATOR;
    if(c == '\'')
        return IS_SINGLE_QUOTE;
    if(c == '\"')
        return IS_DOUBLE_QUOTE;
    if(isspace(c))
        return IS_WHITESPACE;
    return IS_NORMAL;
}
