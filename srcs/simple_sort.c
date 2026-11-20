/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:45:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/20 15:39:26 by pclary           ###   ########lyon.fr   */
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

static int	is_done(t_stock *st)
{
	if (st->sta_b == NULL)
		return (st->sta_a == NULL || is_sort(st->sta_a));
	if (is_rsort(st->sta_b) != 1)
		return (0);
	if (st->sta_a == NULL)
		return (1);
	return (is_sort(st->sta_a) && st->sta_b->nbr < st->sta_a->nbr);
}

//bubblesort
void	bubblesort(t_stock *st)
{
	t_stack	*current;

	current = st->sta_a;
	if (current->nbr < current->next->nbr)
		push_b(st);
	else
		swap_a(st);
	if (is_sort(st->sta_a) == 1)
	{
		while (st->sta_b != NULL)
			push_a(st);
		if (is_sort(st->sta_a) == 1) 
			return ;
	}
	bubblesort(st);
}

////selectsort
int	findminvalue(t_stack *sta)
{
	int	min;
	int	min_pos;
	int	pos;

	min = sta->nbr;
	pos = 0;
	min_pos = 0;
	while (sta != NULL)
	{
		if (min > sta->nbr)
		{
			min = sta->nbr;
			min_pos = pos;
		}
		pos++;
		sta = sta->next;
	}
	return (min_pos);
}

void	selectsort(t_stock *st)
{
	int	pos;
	int	size;

	while (is_sort(st->sta_a) == 0 && st->sta_a != NULL)
	{
		size = ft_lstsize(st->sta_a);
		pos = findminvalue(st->sta_a);
		if (pos <= size / 2)
			while(pos-- > 0)
				rotate_a(st);
		else
			while (pos++ < size)
				reverse_rotate_a(st);
		push_b(st);
	}
	while (st->sta_b != NULL)
		push_a(st);
}
//insertionsort

int	find_max(t_stack *sta, int x)
{
	t_stack	*temp;
	int		pos;
	int 	max;
	int		pos_max;

	temp = NULL;
	pos = 0;
	pos_max = -1;
	while (sta != NULL)
	{
		if (sta->nbr < x && (temp == NULL || sta->nbr > temp->nbr))
			temp = sta;
		if (pos_max == -1 || sta->nbr > max)
		{
			max = sta->nbr;
			pos_max = pos;
		}
		sta->index = pos;
		pos++;
		sta = sta->next;
	}
	if (temp == NULL)
		return (pos_max);
	return (temp->index);
}

void	insertionsort(t_stock *st)
{
	int	pos;
	int	size;

	while (!is_done(st))
	{
		size = ft_lstsize(st->sta_b);
		if (st->sta_a != NULL)
			pos = find_max(st->sta_b, st->sta_a->nbr);
		else
			pos = find_max(st->sta_b, -2147483647 - 1);
		if (pos <= size / 2)
			while(pos-- > 0)
				rotate_b(st);
		else
			while (pos++ < size)
				reverse_rotate_b(st);
		if (st->sta_a != NULL)
			push_b(st);
	}
	while (st->sta_b != NULL)
		push_a(st);
}

//turk
void	process(t_stock *st)
{
	int pos_a;
	int	pos_b;
	int	size_a;
	int	size_b;
	
	size_a = ft_lstsize(st->sta_a);
	size_b = ft_lstsize(st->sta_b);
	pos_a = findminvalue(st->sta_a);
	pos_b = find_max
}

void	turksort(t_stock *st)
{
	while (!is_done(st))
	{
		if (st->sta_a != NULL)
			push_b(st);
	}
	while (st->sta_b != NULL)
		push_a(st);
}
