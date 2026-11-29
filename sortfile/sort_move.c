/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_move.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:52:36 by aviscogl          #+#    #+#             */
/*   Updated: 2026/11/28 21:52:36 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static int	abs_v(long x)
{
	if (x < 0)
		return (-x);
	return (x);
}

static int	move_cost(long a, long b)
{
	if ((a >= 0 && b >= 0) || (a <= 0 && b <= 0))
	{
		if (abs_v(a) > abs_v(b))
			return (abs_v(a));
		return (abs_v(b));
	}
	return (abs_v(a) + abs_v(b));
}

static void	try_move(t_move *best, long a, long b)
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

t_move	best_move(long pos_a, long size_a, long pos_b, long size_b)
{
	t_move	m;
	long	down_a;
	long	down_b;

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

void	move(t_stock *st, t_move *m)
{
	while (m->a > 0 && m->b > 0 && m->a-- && m->b--)
		rotate_mix(st);
	while (m->a < 0 && m->b < 0 && m->a++ && m->b++)
		reverse_rotate_mix(st);
	while (m->a > 0 && m->a--)
		rotate_a(st);
	while (m->a < 0 && m->a++)
		reverse_rotate_a(st);
	while (m->b > 0 && m->b--)
		rotate_b(st);
	while (m->b < 0 && m->b++)
		reverse_rotate_b(st);
	if (st->sta_a != NULL)
		push_b(st);
}
