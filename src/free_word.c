/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:47:40 by bcosta-b          #+#    #+#             */
/*   Updated: 2026/01/23 12:44:09 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lexer.h"

void	*free_word(void *word)
{
	t_word	*w;

	w = (t_word *) word;
	if (!w)
		return (NULL);
	free(w->value);
	free(w);
	return (NULL);
}
