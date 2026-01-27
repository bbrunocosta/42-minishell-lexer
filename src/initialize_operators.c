/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_operators.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:36:06 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 20:56:27 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_operator	**initialize_operators(void)
{
	t_operator	**operators;

	operators = malloc(8 * sizeof(t_operator *));
	operators[0] = create_operator("||", 2),
    operators[1] = create_operator("&&", 2),
    operators[2] = create_operator("|",  1),
    operators[3] = create_operator("<<", 2),
    operators[4] = create_operator(">>", 2),
    operators[5] = create_operator("<",  1),
    operators[6] = create_operator(">",  1),
	operators[7] = NULL;
	return (operators);
}
