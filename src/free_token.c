/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_token.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:45:56 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/21 19:46:37 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

void *free_token(t_token *token, void *free_value(void*) )
{
    if (!token)
        return NULL;
    if (free_value)
        free_value(token->value);
    free(token);
    return NULL;
}
