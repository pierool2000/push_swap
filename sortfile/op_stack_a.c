/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_stack_a.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:18:08 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 14:13:14 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	swap_a(t_stock *st)
{
	swap_op(&st->sta_a);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[0].op);
	st->ops[0].nbr += 1;
}

void	push_a(t_stock *st)
{
	push_op(&st->sta_a, &st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[3].op);
	st->ops[3].nbr += 1;
}

void	rotate_a(t_stock *st)
{
	rotate_op(&st->sta_a);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[5].op);
	st->ops[5].nbr += 1;
}

void	reverse_rotate_a(t_stock *st)
{
	reverse_rotate_op(&st->sta_a);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[8].op);
	st->ops[8].nbr += 1;
}
