/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:59:38 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 11:08:47 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_psh_sp	*ft_lstmap(t_psh_sp *lst, int (*f)(int), void (*del)(int))
{
	t_psh_sp	*new_lst;
	t_psh_sp	*new_node;
	int			nbr;

	if (f == NULL)
		return (NULL);
	new_lst = NULL;
	while (lst != NULL)
	{
		nbr = f(lst->nbr);
		new_node = ft_lstnew(nbr);
		if (new_node == NULL)
		{
			del(nbr);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
}
