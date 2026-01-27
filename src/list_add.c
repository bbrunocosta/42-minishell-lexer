/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_add.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:45:26 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 20:10:17 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

int	list_add(t_list *list, void *node)
{
	if (!list->first)
	{
		list->first = node;
		list->last = node;
		((t_node *)node)->prev = NULL;
		((t_node *)node)->next = NULL;
	}
	else
	{
		((t_node *)node)->prev = (t_node *)list->last;
		((t_node *)node)->next = NULL;
		((t_node *)list->last)->next = node;
		list->last = node;
	}
	return (1);
}

