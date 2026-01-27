/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operator_null.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:48:13 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:47:03 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

char	*operator_null(char *str, t_operator **operators, t_operator **value)
{
	int	i;

	i = 0;
	while (operators[i])
	{
		if (strncmp(str, operators[i]->symbol, operators[i]->length) == 0)
		{
			*value = operators[i];
			return (str + operators[i]->length);
		}
		i++;
	}
	return (str);
}
