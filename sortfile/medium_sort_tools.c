/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort_tools.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:11:48 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 11:15:06 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

int	chunk_size(int n)
{
	int	k;

	k = ft_sqrt(n);
	if (k == 0)
		return (1);
	return (n / k + 1);
}

int	in_chunk(int rank, int c, int size)
{
	return (rank / size == c);
}

void	initchunk(t_stack **sta)
{
	t_stack	*current;
	t_stack	*cmp;
	

	current = *sta;
	while (current != NULL)
	{
		current->index = 0;
		cmp = *sta;
		while (cmp != NULL)
		{
			if (current->nbr > cmp->nbr)
				current->index++;
			cmp = cmp->next;
		}
		current = current->next;
	}
}
