/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_token.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:43:59 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:44:10 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

t_token *create_token(t_token_type type, void *value)
{
    t_token *new_token;

    new_token = (t_token *) malloc(sizeof(t_token));
    if (!new_token)
        return (NULL);
    new_token->next = NULL;
    new_token->type = type;
    new_token->value = value;
    return (new_token);
}
