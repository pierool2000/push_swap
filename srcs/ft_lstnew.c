/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 13:09:35 by pclary            #+#    #+#             */
/*   Updated: 2026/11/08 13:09:35 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

t_psh_sp	*ft_lstnew(int nbr)
{
	t_psh_sp	*new;

	new = malloc(sizeof(t_psh_sp));
	if (new == NULL)
		return (NULL);
	new->nbr = nbr;
	new->next = NULL;
	return (new);
}
