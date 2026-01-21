/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_add.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:45:26 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:45:39 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

int list_add(t_list *list, void *node)
{
    if (!list->first)
    {
        list->first = node;
        list->last = node;
    }
    else
    {
        ((t_node *)list->last)->next = node;
        list->last = node;
    }
    return (1);
}
