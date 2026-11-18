/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 11:06:11 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	ft_lstclear(t_psh_sp **lst, void (*del)(int))
{
	t_psh_sp	*current;
	t_psh_sp	*supr;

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
