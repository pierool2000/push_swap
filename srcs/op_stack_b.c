/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_stack_b.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:18:11 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 18:03:19 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	swap_b(t_stock *st)
{
	swap_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[1].op);
	st->ops[1].nbr += 1;
}

void	push_b(t_stock *st)
{
	push_op(&st->sta_b, &st->sta_a);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[4].op);
	st->ops[4].nbr += 1;
}

void	rotate_b(t_stock *st)
{
	rotate_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[6].op);
	st->ops[6].nbr += 1;
}

void	reverse_rotate_b(t_stock *st)
{
	reverse_rotate_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[9].op);
	st->ops[9].nbr += 1;
}
