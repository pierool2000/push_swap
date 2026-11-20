/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:20:25 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 14:05:15 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_stack	*ft_lstgetone(t_stack **lst, int nbr)
{
	t_stack	*current;
	t_stack	*prev;
	
	current = *lst;
	prev = NULL;
	while (current->nbr != nbr && current != NULL)
	{
		prev = current;
		current = current->next;
	}
	if (current == NULL)
		return (NULL);
	if (prev != NULL)
		prev->next = current->next;
	else
		*lst = current->next;
	current->next = NULL;
	return (current);
}
