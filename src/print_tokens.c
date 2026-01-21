/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_tokens.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:38:30 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 20:38:47 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

void print_tokens(t_list *tokens)
{
    t_token *token = tokens->first;

    while (token)
    {
        print_token(token);
        token = token->next;
    }
}
