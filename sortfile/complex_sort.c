/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:30:30 by pclary            #+#    #+#             */
/*   Updated: 2026/11/27 13:42:40 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static t_move	find_cheapest(t_stock *st)
{
	t_stack	*cur;
	t_move	best;
	t_move	m;
	int		pos;
	int		size[2];

	size[0] = ft_lstsize(st->sta_a);
	size[1] = ft_lstsize(st->sta_b);
	best.cost = 2147483647;
	cur = st->sta_a;
	pos = 0;
	while (cur != NULL)
	{
		m = best_move(pos, size[0], find_nbr_pos(st->sta_b, cur->nbr), size[1]);
		if (m.cost < best.cost)
			best = m;
		pos++;
		cur = cur->next;
	}
	return (best);
}

static void	doublemove(t_stock *st, t_move *m)
{
	while (m->a > 0 && m->b > 0)
	{
		rotate_mix(st);
		m->a--;
		m->b--;
	}
	while (m->a < 0 && m->b < 0)
	{
		reverse_rotate_mix(st);
		m->a++;
		m->b++;
	}
}

static void	max_to_top_b(t_stock *st)
{
	int	pos;
	int	size;

	if (st->sta_b == NULL)
		return ;
	pos = find_max(st->sta_b);
	size = ft_lstsize(st->sta_b);
	if (pos <= size / 2)
		while (pos-- > 0)
			rotate_b(st);
	else
		while (pos++ < size)
			reverse_rotate_b(st);
}

void	turksort(t_stock *st)
{
	t_move	m;

	while (st->sta_a != NULL && is_done(st) == 0)
	{
		m = find_cheapest(st);
		doublemove(st, &m);
		while (m.a > 0 && m.a--)
			rotate_a(st);
		while (m.a < 0 && m.a++)
			reverse_rotate_a(st);
		while (m.b > 0 && m.b--)
			rotate_b(st);
		while (m.b < 0 && m.b++)
			reverse_rotate_b(st);
		push_b(st);
	}
	max_to_top_b(st);
	while (st->sta_b != NULL)
		push_a(st);
}
