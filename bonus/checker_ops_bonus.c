/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:51:35 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/26 10:27:25 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	op_swap(t_node **s)
{
	t_node	*first;
	t_node	*second;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*s = second;
}

void	op_push(t_node **src, t_node **dst)
{
	t_node	*tmp;

	if (!src || !*src)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dst;
	*dst = tmp;
}

int	exec_double_op(char *line, t_node **a, t_node **b)
{
	if (!ft_strncmp(line, "ss\n", 4))
		return (op_swap(a), op_swap(b), 1);
	if (!ft_strncmp(line, "rr\n", 4))
		return (op_rot(a), op_rot(b), 1);
	if (!ft_strncmp(line, "rrr\n", 5))
		return (op_rrot(a), op_rrot(b), 1);
	return (0);
}

int	exec_instruction(char *line, t_node **a, t_node **b)
{
	if (!ft_strncmp(line, "sa\n", 4))
		return (op_swap(a), 1);
	if (!ft_strncmp(line, "sb\n", 4))
		return (op_swap(b), 1);
	if (!ft_strncmp(line, "pa\n", 4))
		return (op_push(b, a), 1);
	if (!ft_strncmp(line, "pb\n", 4))
		return (op_push(a, b), 1);
	if (!ft_strncmp(line, "ra\n", 4))
		return (op_rot(a), 1);
	if (!ft_strncmp(line, "rb\n", 4))
		return (op_rot(b), 1);
	if (!ft_strncmp(line, "rra\n", 5))
		return (op_rrot(a), 1);
	if (!ft_strncmp(line, "rrb\n", 5))
		return (op_rrot(b), 1);
	return (exec_double_op(line, a, b));
}
