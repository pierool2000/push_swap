/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:36:04 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/25 10:54:50 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

float	compute_disorder(t_stack *a)
{
	t_stack	*curr;
	t_stack	*cmp;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	curr = a;
	while (curr)
	{
		cmp = curr->next;
		while (cmp)
		{
			total_pairs++;
			if (curr->nbr > cmp->nbr)
				mistakes++;
			cmp = cmp->next;
		}
		curr = curr->next;
	}
	if (total_pairs == 0)
		return (0.0f);
	return ((float)mistakes / (float)total_pairs);
}

void	run_adaptive(t_stock *st)
{
	printf("%f dis\n", st->dis);
	if (st->dis < 0.2f)
	{
		st->strategy_label = "Adaptive / O(n^2)";
		if (st->dis > 0.0f)
			insertionsort(st);
	}
	else if (st->dis < 0.5f)
	{
		st->strategy_label = "Adaptive / O(n√n)";
		chunksort(st);
	}
	else
	{
		st->strategy_label = "Adaptive / O(n log n)";
		radixsort(st);
	}
}

void	print_disorder_fd(float dis, int fd)
{
	int	scaled;

	scaled = (int)(dis * 10000.0f + 0.5f);
	ft_putnbr_fd(scaled / 100, fd);
	ft_putchar_fd('.', fd);
	if ((scaled % 100) < 10)
		ft_putchar_fd('0', fd);
	ft_putnbr_fd(scaled % 100, fd);
	ft_putstr_fd("%\n", fd);
}

void	print_ops_line(t_stock *st, int start, int end, int fd)
{
	ft_putstr_fd("[bench]", fd);
	while (start <= end)
	{
		ft_putchar_fd(' ', fd);
		ft_putstr_fd(st->ops[start].op, fd);
		ft_putstr_fd(": ", fd);
		if (ft_strlen(st->ops[start].op) == 2)
			ft_putchar_fd(' ', fd);
		ft_putnbr_fd(st->ops[start].nbr, fd);
		if (start < end)
			ft_putchar_fd(' ', fd);
		start++;
	}
	ft_putchar_fd('\n', fd);
}

void	print_bench(t_stock *st)
{
	int	i;
	int	total;

	if (st->print != 0)
		return ;
	i = 0;
	total = 0;
	while (i < 11)
		total += st->ops[i++].nbr;
	ft_putstr_fd("[bench] disorder:  ", 2);
	print_disorder_fd(st->dis, 2);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(st->strategy_label, 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
	print_ops_line(st, 0, 4, 2);
	print_ops_line(st, 5, 10, 2);
}
