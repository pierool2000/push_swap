/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetfront.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:51:38 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 10:58:29 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_psh_sp	*ft_lstgetfront(t_psh_sp **lst)
{
	t_psh_sp	*current;
	t_psh_sp	*next;
	
	if (lst == NULL || *lst == NULL)
		return (NULL);
	current = *lst;
	next = current->next;
	*lst = next;
	current->next = NULL;
	return (current);
}
