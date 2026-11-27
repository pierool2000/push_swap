/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/27 15:04:47 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	fill_op_names(t_op *ops)
{
	ops[0].op = "sa";
	ops[1].op = "sb";
	ops[2].op = "ss";
	ops[3].op = "pa";
	ops[4].op = "pb";
	ops[5].op = "ra";
	ops[6].op = "rb";
	ops[7].op = "rr";
	ops[8].op = "rra";
	ops[9].op = "rrb";
	ops[10].op = "rrr";
}

int	initstructops(t_stock *st)
{
	int	i;

	ft_bzero(st, sizeof(t_stock));
	st->ops = malloc(sizeof(t_op) * 11);
	if (!st->ops)
		return (0);
	fill_op_names(st->ops);
	i = 0;
	while (i < 11)
	{
		st->ops[i].nbr = 0;
		i++;
	}
	st->print = 0;
	return (1);
}

int	is_arg(char *arg, t_stock *st)
{
	if (ft_strncmp(arg, "--bench", 8) == 0 && st->print == 0)
	{
		st->print = 1;
		return (1);
	}
	if (st->type != NULL)
		return (0);
	if (ft_strncmp(arg, "--simple", 9) == 0)
		st->type = "simple";
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		st->type = "medium";
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		st->type = "complex";
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		st->type = "adaptive";
	else
		return (0);
	return (1);
}

void	run_sort(t_stock *st)
{
	st->dis = compute_disorder(st->sta_a);
	if (ft_strncmp(st->type, "simple", 7) == 0)
	{
		st->strategy_label = "Simple / O(n^2)";
		if (st->dis > 0.0f)
			insertionsort(st);
	}
	else if (ft_strncmp(st->type, "medium", 7) == 0)
	{
		st->strategy_label = "Medium / O(n√n)";
		if (st->dis > 0.0f)
			chunksort(st);
	}
	else if (ft_strncmp(st->type, "complex", 8) == 0)
	{
		st->strategy_label = "Complex / O(n log n)";
		if (st->dis > 0.0f)
			turksort(st);
	}
	else
	{
		run_adaptive(st);
	}
}

//static void	print_stack_fd(t_stack *lst, int fd)
//{
//	if (lst == NULL)
//	{
//		ft_putstr_fd("(vide)", fd);
//		return ;
//	}
//	while (lst != NULL)
//	{
//		ft_putnbr_fd(lst->nbr, fd);
//		ft_putchar_fd('[', fd);
//		ft_putnbr_fd(lst->index, fd);
//		ft_putchar_fd(']', fd);
//		if (lst->next != NULL)
//			ft_putstr_fd(" -> ", fd);
//		lst = lst->next;
//	}
//	ft_putchar_fd('\n', fd);
//}

int	main(int ac, char **av)
{
	t_stock	st;
	int		i;

	if (ac < 2)
		return (0);
	if (!initstructops(&st))
		return (display_error("Error\n"), 1);
	i = 1;
	while (i < ac && ft_strncmp(av[i], "--", 2) == 0)
	{
		if (!is_arg(av[i], &st))
			return (free(st.ops), display_error("Error\n"), 1);
		i++;
	}
	if (!st.type)
		st.type = "adaptive";
	if (i == ac)
		return (free(st.ops), 0);
	if (!parse_numbers(ac, av, i, &st))
		return (free_all(&st), display_error("Error\n"), 1);
	run_sort(&st);
	//print_stack_fd(st.sta_a, 2);
	print_bench(&st);
	free_all(&st);
	return (0);
}
