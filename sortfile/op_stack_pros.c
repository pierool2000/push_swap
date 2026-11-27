/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_stack_pros.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:07:27 by pclary            #+#    #+#             */
/*   Updated: 2026/11/27 18:01:52 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	swap_op(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	push_op(t_stack **dest, t_stack **src)
{
	if (src == NULL || *src == NULL)
		return ;
	ft_lstadd_front(dest, ft_lstgetfront(src));
}

void	rotate_op(t_stack **stack)
{
	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	ft_lstadd_back(stack, ft_lstgetfront(stack));
}

void	reverse_rotate_op(t_stack **stack)
{
	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	ft_lstadd_front(stack, ft_lstgetlast(stack));
}
