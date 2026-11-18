/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetlast.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:41:55 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 10:53:05 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_psh_sp	*ft_lstgetlast(t_psh_sp **lst)
{
	t_psh_sp	*current;
	t_psh_sp	*prev;

	if (lst == NULL || *lst == NULL)
		return (NULL);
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
