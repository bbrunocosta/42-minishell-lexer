/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:42:20 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:17:21 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_list	*create_list(void)
{
	t_list	*list;

	list = (t_list *)malloc (sizeof(t_list));
	list->first = NULL;
	list->last = NULL;
	return (list);
}
