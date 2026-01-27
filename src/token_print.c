/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   token_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:55:53 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 13:16:57 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

static char	*bool_to_str(int expandable)
{
	if (expandable)
		return ("true");
	return ("false");
}

static char	*coma_if_has_next(t_word *word)
{
	if (word == NULL)
		return ("");
	return (", ");
}

int	print_token( t_token *token )
{
	const char	*operator_text = "Token: {type: 'OPERATOR', symbol: '%s' }\n";
	t_word		*part;

	if (!token)
		return (0);
	if (token->type == TOKEN_OPERATOR)
		printf(operator_text, ((t_operator *)token->value)->symbol);
	else
	{
		printf("Token: {type: 'WORD', parts: ");
		part = ((t_list *)token->value)->first;
		printf("[");
		while (part)
		{
			printf("{ value: '%s', expandable: %s }%s",
				part->value,
				bool_to_str(part->expandable),
				coma_if_has_next(part->next)
				);
			part = part->next;
		}
		printf("]}\n");
	}
	return (1);
}
