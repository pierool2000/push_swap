/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 14:04:46 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	ft_lstclear(t_stack **lst, void (*del)(int))
{
	t_stack	*current;
	t_stack	*supr;

	if (lst == NULL)
		return ;
	current = *lst;
	while (current != NULL)
	{
		supr = current;
		current = current->next;
		if (del != NULL)
			del(supr->nbr);
		free(supr);
	}
	*lst = NULL;
}
