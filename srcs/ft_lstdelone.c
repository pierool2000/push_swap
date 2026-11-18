/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:12:49 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 11:07:08 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	ft_lstdelone(t_psh_sp *lst, void (*del)(int))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->nbr);
	free(lst);
}
