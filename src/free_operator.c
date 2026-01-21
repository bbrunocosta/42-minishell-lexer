/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_operator.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:47:01 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:47:19 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

void *free_operator(void *operator)
{
    t_operator *op = (t_operator *) operator;
    if (!op)
        return NULL;
    free(op->symbol);
    free(op);
    return NULL;
}
