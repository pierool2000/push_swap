/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetlast.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:41:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/30 13:06:41 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_lstgetlast(t_stack **lst)
{
	t_stack	*current;
	t_stack	*prev;

	if (lst == NULL || *lst == NULL)
		return (NULL);
	prev = NULL;
	current = *lst;
	while (current->next != NULL)
	{
		prev = current;
		current = current->next;
	}
	if (prev != NULL)
		prev->next = NULL;
	else
		*lst = NULL;
	return (current);
}
