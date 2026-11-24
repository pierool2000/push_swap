/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_stack_mix.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:18:14 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 18:03:35 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	swap_mix(t_stock *st)
{
	swap_op(&st->sta_a);
	swap_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[2].op);
	st->ops[2].nbr += 1;
}

void	rotate_mix(t_stock *st)
{
	rotate_op(&st->sta_a);
	rotate_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[7].op);
	st->ops[7].nbr += 1;
}

void	reverse_rotate_mix(t_stock *st)
{
	reverse_rotate_op(&st->sta_a);
	reverse_rotate_op(&st->sta_b);
	if (st->print == 1)
		ft_printf("%s\n", st->ops[10].op);
	st->ops[10].nbr += 1;
}
