/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:45:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/29 13:47:16 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static t_move	find_cheapest_turk(t_stock *st)
{
	t_stack	*cur;
	t_move	best;
	t_move	m;
	int		pos;
	int		size[2];

	size[1] = ft_lstsize(st->sta_b);
	if (st->sta_a == NULL)
		return (best_move(0, 0, find_max(st->sta_b), size[1]));
	size[0] = ft_lstsize(st->sta_a);
	best.cost = 2147483647;
	cur = st->sta_a;
	pos = 0;
	while (cur != NULL)
	{
		m = best_move(pos, size[0], find_index_pos(st->sta_b, cur->index),
				size[1]);
		if (m.cost < best.cost)
			best = m;
		pos++;
		cur = cur->next;
	}
	return (best);
}

void	turksort(t_stock *st)
{
	t_move	m;

	initchunk(&st->sta_a);
	while (is_done(st) == 0)
	{
		m = find_cheapest_turk(st);
		move(st, &m);
	}
	while (st->sta_b != NULL)
		push_a(st);
}
