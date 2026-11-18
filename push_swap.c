/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 11:04:27 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

int	create_intnode(t_psh_sp **pile, char *str)
{
	t_psh_sp	*new;
	int			nbr;

	nbr = ft_atoi(str);
	new = ft_lstnew(nbr);
	if (new == NULL)
		return (0);
	ft_lstadd_back(pile, new);
	return (1);
}

int	main(int ac, char **av)
{
	t_psh_sp	*pile_a;
	t_psh_sp	*pile_b;
	int		i;

	if (ac == 1)
		return (0);
	pile_a = NULL;
	pile_b = NULL;
	i = 0;
	while (av[i] != NULL)
	{
		if (create_intnode(&pile_a, av[i]) == 0)
		{
			ft_lstclear(&pile_a, NULL);
			return (1);
		}
		i++;
	}
	ft_lstclear(&pile_a, NULL);
	return (0);
}
