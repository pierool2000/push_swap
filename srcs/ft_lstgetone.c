/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:20:25 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 10:53:10 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_psh_sp	*ft_lstgetone(t_psh_sp **lst, int nbr)
{
	t_psh_sp	*current;
	t_psh_sp	*prev;
	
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
