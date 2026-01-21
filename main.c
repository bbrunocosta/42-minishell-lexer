/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:59:26 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 20:39:12 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

int main (void)
{
    while(1)
    {
        t_operator **operators = initialize_operators();
        char *line = readline("prompt> ");
        t_list *tokens = tokenize(line, operators);
        print_tokens(tokens);
    }

    return 0;
}
