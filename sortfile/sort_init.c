/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:25:42 by pclary            #+#    #+#             */
/*   Updated: 2026/11/27 13:42:29 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	initchunk(t_stack **sta)
{
	t_stack	*current;
	t_stack	*cmp;

	current = *sta;
	while (current != NULL)
	{
		current->index = 0;
		cmp = *sta;
		while (cmp != NULL)
		{
			if (current->nbr > cmp->nbr)
				current->index++;
			cmp = cmp->next;
		}
		current = current->next;
	}
}
