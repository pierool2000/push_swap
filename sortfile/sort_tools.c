/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tools.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:54:46 by pclary            #+#    #+#             */
/*   Updated: 2026/11/26 13:42:27 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

int	is_sort(t_stack *sta)
{
	if (sta == NULL)
		return (0);
	while (sta->next != NULL)
	{
		if (sta->nbr > sta->next->nbr)
			return (0);
		sta = sta->next;
	}
	return (1);
}

int	is_rsort(t_stack *sta)
{
	if (sta == NULL)
		return (0);
	while (sta->next != NULL)
	{
		if (sta->nbr < sta->next->nbr)
			return (0);
		sta = sta->next;
	}
	return (1);
}

int	is_done(t_stock *st)
{
	if (st->sta_b == NULL)
		return (st->sta_a == NULL || is_sort(st->sta_a));
	if (is_rsort(st->sta_b) != 1)
		return (0);
	if (st->sta_a == NULL)
		return (1);
	return (is_sort(st->sta_a) && st->sta_b->nbr < st->sta_a->nbr);
}

int	find_max(t_stack *sta)
{
	int		pos;
	int		max;
	int		pos_max;

	if (sta == NULL)
		return (0);
	pos = 0;
	pos_max = pos;
	max = sta->nbr;
	while (sta != NULL)
	{
		if (sta->nbr > max)
		{
			max = sta->nbr;
			pos_max = pos;
		}
		sta = sta->next;
		pos++;
	}
	return (pos_max);
}

int	find_nbr_pos(t_stack *sta, int x)
{
	t_stack	*current;
	int		pos;
	int		max;
	int		pos_max;

	current = sta;
	pos = 0;
	pos_max = -1;
	while (current != NULL)
	{
		if (current->nbr < x && (pos_max == -1 || current->nbr > max))
		{
			max = current->nbr;
			pos_max = pos;
		}
		pos++;
		current = current->next;
	}
	if (pos_max == -1)
		return (find_max(sta));
	return (pos_max);
}
