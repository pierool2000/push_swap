/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_parse_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:33:28 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/27 18:11:44 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	strict_atoi(const char *s, int *out)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	if (!*s)
		return (0);
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (0);
		res = res * 10 + (*s - '0');
		if ((sign == 1 && res > INT_MAX) || (sign == -1 && (-res) < INT_MIN))
			return (0);
		s++;
	}
	*out = (int)(res * sign);
	return (1);
}

int	add_back_unique(t_node **a, int val)
{
	t_node	*cur;
	t_node	*new;

	cur = *a;
	while (cur)
	{
		if (cur->val == val)
			return (0);
		if (!cur->next)
			break ;
		cur = cur->next;
	}
	new = malloc(sizeof(t_node));
	if (!new)
		return (0);
	new->val = val;
	new->next = NULL;
	if (!*a)
		*a = new;
	else
		cur->next = new;
	return (1);
}

void	free_split(char **tab)
{
	int	i;

	i = 0;
	while (tab && tab[i])
		free(tab[i++]);
	free(tab);
}

int	parse_args(int argc, char **argv, t_node **a)
{
	char	**split;
	int		i;
	int		j;
	int		val;

	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			return (free_split(split), 0);
		j = 0;
		while (split[j])
		{
			if (!strict_atoi(split[j], &val) || !add_back_unique(a, val))
				return (free_split(split), 0);
			j++;
		}
		free_split(split);
		i++;
	}
	return (1);
}
