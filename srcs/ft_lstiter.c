/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:32:19 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 11:09:26 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	ft_lstiter(t_psh_sp *lst, int (*f)(int))
{
	if (f == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->nbr);
		lst = lst->next;
	}
}
