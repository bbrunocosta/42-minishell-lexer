/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tokenize.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:57:44 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:23:42 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_list	*tokenize(char *line, t_operator **operators)
{
	char	*start;
	t_list	*tokens;

	tokens = create_list();
	start = line;
	while (*start)
	{
		while (isspace(*start))
			start++;
		start = token_null(start, tokens, operators);
	}
	return (tokens);
}
