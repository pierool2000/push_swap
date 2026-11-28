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
	push_b(st);
}
