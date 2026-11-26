/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:53:05 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/26 11:08:27 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <checker_bonus.h>

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	while (stack && *stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

int	is_sorted(t_node *a)
{
	while (a && a->next)
	{
		if (a->val > a->next->val)
			return (0);
		a = a->next;
	}
	return (1);
}

int	error_exit(t_node **a, t_node **b, char *line)
{
	free(line);
	free_stack(a);
	free_stack(b);
	write(2, "Error\n", 6);
	return (1);
}

int	read_and_exec(t_node **a, t_node **b)
{
	char	*line;

	line = read_line(0);
	while (line)
	{
		if (!exec_instruction(line, a, b))
			return (error_exit(a, b, line));
		free(line);
		line = read_line(0);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	if (!parse_args(argc, argv, &a))
		return (error_exit(&a, &b, NULL));
	if (read_and_exec(&a, &b))
		return (1);
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
