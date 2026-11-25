/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:30:30 by pclary            #+#    #+#             */
/*   Updated: 2026/11/25 16:40:04 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

int	count_bits(t_stack *sta)
{
	int	bits;
	int	max;

	if (sta == NULL)
		return (0);
	max = sta->index;
	while (sta != NULL)
	{
		if (max < sta->index)
			max = sta->index;
		sta = sta->next;
	}
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_pass(t_stock *st, int bit, int size)
{
	int	i;

	i = 0;
	while (i++ < size)
	{
		if ((st->sta_a->index >> bit) & 1)
			rotate_a(st);
		else
			push_b(st);
	}
	while (st->sta_b)
		push_a(st);
}

void	radixsort(t_stock *st)
{
	int	bitmax;
	int	bit;
	int	size;

	size = ft_lstsize(st->sta_a);
	initchunk(&st->sta_a);
	bitmax = count_bits(st->sta_a);
	bit = 0;
	while (bit < bitmax)
	{
		radix_pass(st, bit, size);
		bit++;
	}
}

//// turksort
void	turksort(t_stock *st)
{
	initchunk(st->sta_a);
	push_b(st);
	push_b(st);
	while (is_done(st) == 0)
	{
		if (is_rsort(st->sta_a) == 0)
		
		if (is_sort(st->sta_a) == 0)
	}
}
