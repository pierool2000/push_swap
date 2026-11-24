/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:52:13 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/23 11:29:00 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	free_all(t_stock *st)
{
	t_stack	*tmp;

	while (st->sta_a)
	{
		tmp = st->sta_a->next;
		free(st->sta_a);
		st->sta_a = tmp;
	}
	while (st->sta_b)
	{
		tmp = st->sta_b->next;
		free(st->sta_b);
		st->sta_b = tmp;
	}
	if (st->ops)
		free(st->ops);
}

void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	parse_atol(char *str, long *out)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		res = res * 10 + (str[i++] - '0');
		if ((sign == 1 && res > INT_MAX) || (sign == -1 && (-res) < INT_MIN))
			return (0);
	}
	*out = res * sign;
	return (1);
}


int	add_number(t_stock *st, int nbr)
{
	t_stack	*curr;
	t_stack	*node;

	curr = st->sta_a;
	while (curr)
	{
		if (curr->nbr == nbr)
			return (0);
		curr = curr->next;
	}
	node = ft_lstnew(nbr);
	if (!node)
		return (0);
	ft_lstadd_back(&st->sta_a, node);
	st->size_max++;
	return (1);
}

int	parse_numbers(int ac, char **av, int start, t_stock *st)
{
	char	**split;
	int		j;
	long	val;

	while (start < ac)
	{
		split = ft_split(av[start], ' ');
		if (!split || !split[0])
			return (free_split(split), 0);
		j = 0;
		while (split[j])
		{
			if (!parse_atol(split[j], &val) || !add_number(st, (int)val))
				return (free_split(split), 0);
			j++;
		}
		free_split(split);
		start++;
	}
	return (1);
}
