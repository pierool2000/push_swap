/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:30:30 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 17:46:29 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

int	get_bit(int n, int bit)
{
	return ((n >> bit) & 1);
}

int	count_bits(int max)
{
	int	bits;

	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	radixsort(t_stock *st)
{
	int	bit;

	while (is_done(st) == 0)
	{
		
		bit++;
	}
	
}