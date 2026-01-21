/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_operator.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:44:31 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:44:43 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_operator *create_operator(const char *symbol, int length)
{
    t_operator *new_operator;

    new_operator = (t_operator *) malloc(sizeof(t_operator));
    if (!new_operator)
        return (NULL);
    new_operator->symbol = strdup(symbol);
    new_operator->length = length;
    return (new_operator);
}