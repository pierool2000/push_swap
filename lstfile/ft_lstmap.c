/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:59:38 by pclary            #+#    #+#             */
/*   Updated: 2026/11/27 19:21:01 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_stack	*ft_lstmap(t_stack *lst, int (*f)(int), void (*del)(int))
{
	t_stack	*new_lst;
	t_stack	*new_node;
	int		nbr;

	if (f == NULL)
		return (NULL);
	new_lst = NULL;
	while (lst != NULL)
	{
		nbr = f(lst->nbr);
		new_node = ft_lstnew(nbr);
		if (new_node == NULL)
		{
			if (del != NULL)
				del(nbr);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
}
