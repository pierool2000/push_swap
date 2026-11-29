/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:30:37 by pclary            #+#    #+#             */
/*   Updated: 2026/11/29 11:45:29 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"



static void	move_pile_b(t_stock *st)
{
	int	size;
	int	pos;

	size = ft_lstsize(st->sta_b);
	pos = find_max(st->sta_b);
	if (pos <= size / 2)
		while (pos-- > 0)
			rotate_b(st);
	else
		while (pos++ < size)
			reverse_rotate_b(st);
	if (st->sta_b != NULL)
		push_a(st);
}

static void	move_pile_a(t_stock *st, long *pos)
{
	int	size;

	size = ft_lstsize(st->sta_a);
	if (*pos <= size / 2)
		while ((*pos)-- > 0)
			rotate_a(st);
	else
		while ((*pos)++ < size)
			reverse_rotate_a(st);
	if (st->sta_a != NULL)
		push_b(st);
}

static int	find_in_chunk(t_stock *st, size_t c, size_t size, long *pos)
{
	t_stack	*current;

	current = st->sta_a;
	*pos = 0;
	while (current != NULL)
	{
		if (current->index / size == c)
			return (0);
		(*pos)++;
		current = current->next;
	}
	*pos = 0;
	return (-1);
}

void	chunksort(t_stock *st)
{
	size_t	c;
	size_t	size;
	size_t	n_chunk;
	long	pos;

	c = 0;
	initchunk(&st->sta_a);
	size = chunk_size(st->size_max);
	n_chunk = (st->size_max + size - 1) / size;
	while (c < n_chunk)
	{
		while (find_in_chunk(st, c, size, &pos) == 0)
			move_pile_a(st, &pos);
		c++;
	}
	while (st->sta_b != NULL)
		move_pile_b(st);
}
