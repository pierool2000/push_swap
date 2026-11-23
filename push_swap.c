/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/23 09:16:44 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

int	initstructops(t_stock *st)
{
	st->ops = malloc(sizeof(t_stock) * 11);
	st
}

int	main(int ac, char **av)
{
	t_stock	st;

	if (av[1] >= '0' && av[1] <= '9')
		// Appeler la fonction pour tous les parametres (int)
		// Verifier qu'il n'y aie que des int sinon "Error\n"
		// Si tout est bon, appliquer l'algorithme adaptatif
	else
	{
		if (av[1] == "--simple")
			// Algrorithme O(n2)
		else if (av[1] == "--medium")
			// Algorithme O(n√n)
		else if (av[1] == "--complex")
			// Algorithme O(n log n)
		else if (av[1] == "--adaptative")
			// Algorithme adaptatif base sur le desordre (cf ft_compute_disorder)
		else if (av[1] == "--bench")
			// Afficher les infos et ne pas afficher les operations
		else
			display_error("Error\n");
	}
	return (0);
}
