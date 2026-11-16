/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/10 11:11:15 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*current;
	t_list	*supr;

	if (lst == NULL)
		return ;
	current = *lst;
	while (current != NULL)
	{
		supr = current;
		current = current->next;
		if (del != NULL)
			del(supr->content);
		free(supr);
	}
	*lst = NULL;
}
