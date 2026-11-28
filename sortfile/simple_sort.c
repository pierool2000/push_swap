/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:45:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/28 22:01:06 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static int	abs_v(int x)
{
	if (x < 0)
		return (-x);
	return (x);
}

static int	move_cost(int a, int b)
{
	if ((a >= 0 && b >= 0) || (a <= 0 && b <= 0))
	{
		if (abs_v(a) > abs_v(b))
			return (abs_v(a));
		return (abs_v(b));
	}
	return (abs_v(a) + abs_v(b));
}

static void	try_move(t_move *best, int a, int b)
{
	int	c;

	c = move_cost(a, b);
	if (c < best->cost)
	{
		best->a = a;
		best->b = b;
		best->cost = c;
	}
}

static t_move	best_move(int pos_a, int size_a, int pos_b, int size_b)
{
	t_move	m;
	int		down_a;
	int		down_b;

	down_a = 0;
	if (pos_a > 0)
		down_a = pos_a - size_a;
	down_b = 0;
	if (pos_b > 0)
		down_b = pos_b - size_b;
	m.a = pos_a;
	m.b = pos_b;
	m.cost = move_cost(pos_a, pos_b);
	try_move(&m, down_a, down_b);
	try_move(&m, pos_a, down_b);
	try_move(&m, down_a, pos_b);
	return (m);
}

static t_move	find_cheapest(t_stock *st)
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
		m = best_move(pos, size[0], find_nbr_pos(st->sta_b, cur->nbr), size[1]);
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

	while (is_done(st) == 0)
	{
		m = find_cheapest(st);
		move(st, &m);
	}
	while (st->sta_b != NULL)
		push_a(st);
}
