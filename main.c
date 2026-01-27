/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:59:26 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/27 13:33:49 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

int	main(void)
{
	t_operator	**operators;
	char		*line;
	t_list		*tokens;

	while (1)
	{
		operators = initialize_operators();
		line = readline("prompt> ");
		tokens = tokenize(line, operators);
		print_tokens(tokens);
	}
	return (0);
}
