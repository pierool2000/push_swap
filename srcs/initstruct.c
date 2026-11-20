/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initstruct.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:39:43 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 16:48:06 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	initstructops(t_stock *st)
{
	st->ops = malloc(sizeof(t_stock) * 11);
	st->ops[0].op = ft_strdup("sa");
	st->ops[0].nbr = 0;
	st->ops[1].op = ft_strdup("sb");
	st->ops[1].nbr = 0;
	st->ops[2].op = ft_strdup("ss");
	st->ops[2].nbr = 0;
	st->ops[3].op = ft_strdup("pa");
	st->ops[3].nbr = 0;
	st->ops[4].op = ft_strdup("pb");
	st->ops[4].nbr = 0;
	st->ops[5].op = ft_strdup("ra");
	st->ops[5].nbr = 0;
	st->ops[6].op = ft_strdup("rb");
	st->ops[6].nbr = 0;
	st->ops[7].op = ft_strdup("rr");
	st->ops[7].nbr = 0;
	st->ops[8].op = ft_strdup("rra");
	st->ops[8].nbr = 0;
	st->ops[9].op = ft_strdup("rrb");
	st->ops[9].nbr = 0;
	st->ops[10].op = ft_strdup("rrr");
	st->ops[10].nbr = 0;
}
