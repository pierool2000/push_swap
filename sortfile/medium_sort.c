/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:30:37 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 11:51:48 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static int	find_in_chunk(t_stock *st, int c, int size, int *pos)
{
	t_stack	*current;
	
	current = st->sta_a;
	pos = 0;
	while (current != NULL)
	{
		if (c == current->index / size)
			return (0);
		pos++;
	}
	pos = 0;
	return (-1);
}

static void	move_pile_b(t_stock *st)
{
	int	size;
	int	pos;

	size = ft_lstsize(st->sta_b);
	pos = find_max(st->sta_b);
	if (pos <= size / 2)
		while(pos-- > 0)
			rotate_b(st);
	else
		while (pos++ < size)
			reverse_rotate_b(st);
	if (st->sta_a != NULL)
		push_b(st);
}

static void	move_pile_a(t_stock *st, int *pos)
{
	int	size;

	size = ft_lstsize(st->sta_a);
	if (pos <= size / 2)
		while(pos-- > 0)
			rotate_a(st);
	else
		while (pos++ < size)
			reverse_rotate_a(st);
	if (st->sta_a != NULL)
		push_b(st);
}

void	chunksort(t_stock *st)
{
	t_stack *current;
	int		c;
	int		n_chunk;
	int		pos;
	
	c = 0;
	initchunk(&st->sta_a);
	n_chunk = chunk_size(st->size_max);
	n_chunk = (st->size_max + n_chunk - 1) / n_chunk;
	while (c < n_chunk)
	{
		while (find_in_chunk(st, c, n_chunk, &pos) == 0)
			move_pile_a(st, &pos);
		c++;
	}
	while (st->sta_b != NULL)
	{
		move_pile_b(st);
	}
	
}
