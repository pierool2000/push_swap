/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:30:37 by pclary            #+#    #+#             */
/*   Updated: 2026/11/30 10:24:31 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static t_move	scan_chunk(t_stock *st, size_t c, size_t size)
{
	t_stack	*cur;
	t_move	best;
	t_move	m;
	int		pos;
	int		size_p[2];

	size_p[0] = ft_lstsize(st->sta_a);
	size_p[1] = ft_lstsize(st->sta_b);
	best.cost = -1;
	cur = st->sta_a;
	pos = 0;
	while (cur != NULL)
	{
		if (cur->index / size == c)
		{
			m = best_move(pos, size_p[0], find_index_pos(st->sta_b, cur->index),
					size_p[1]);
			if (best.cost == -1 || m.cost < best.cost)
				best = m;
		}
		pos++;
		cur = cur->next;
	}
	return (best);
}

static t_move	find_cheapest_chunk(t_stock *st, size_t *c, size_t size)
{
	t_move	best;

	if (st->sta_a == NULL)
		return (best_move(0, 0, find_max(st->sta_b), ft_lstsize(st->sta_b)));
	best = scan_chunk(st, *c, size);
	while (best.cost == -1)
	{
		(*c)++;
		best = scan_chunk(st, *c, size);
	}
	return (best);
}

void	chunksort(t_stock *st)
{
	t_move	m;
	size_t	c;
	size_t	size;

	c = 0;
	initchunk(&st->sta_a);
	size = chunk_size(st->size_max);
	while (is_done(st) == 0)
	{
		m = find_cheapest_chunk(st, &c, size);
		move(st, &m);
	}
	while (st->sta_b != NULL)
		push_a(st);
}
