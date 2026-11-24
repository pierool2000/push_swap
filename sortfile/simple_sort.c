/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:45:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 11:42:16 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	insertionsort(t_stock *st)
{
	int	pos;
	int	size;

	while (!is_done(st))
	{
		size = ft_lstsize(st->sta_b);
		if (st->sta_a != NULL)
			pos = find_nbr_pos(st->sta_b, st->sta_a->nbr);
		else
			pos = find_nbr_pos(st->sta_b, -2147483647 - 1);
		if (pos <= size / 2)
			while(pos-- > 0)
				rotate_b(st);
		else 	
			while (pos++ < size)
				reverse_rotate_b(st);
		if (st->sta_a != NULL)
			push_b(st);
	}
	while (st->sta_b != NULL)
		push_a(st);
}

