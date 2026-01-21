/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   token_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:55:53 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:56:01 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

int print_token( t_token *token )
{
    if(!token)
        return (0);
    if(token->type == TOKEN_OPERATOR)
        printf("Token: {type: 'OPERATOR', symbol: '%s' }\n", ((t_operator *)token->value)->symbol);
    else
    {
        printf("Token: {type: 'WORD', parts: ");
        t_word *part = ((t_list*)token->value)->first;
        printf("[");

        while(part)
        {
            printf("{ value: '%s', expandable: %s }%s", 
                part->value, part->expandable ? "true" : "false",
                part->next == NULL ? "" : ", "
            );
            part = part->next;
        }
        printf("]}\n");
    }
    return (1);
}
