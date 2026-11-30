/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:32:19 by pclary            #+#    #+#             */
/*   Updated: 2026/11/30 13:06:50 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_lstiter(t_stack *lst, int (*f)(int))
{
	if (f == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->nbr);
		lst = lst->next;
	}
}
