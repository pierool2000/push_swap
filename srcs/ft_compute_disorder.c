/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_compute_disorder.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:03:30 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/18 13:12:25 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

float	ft_compute_disorder(t_stock *a)
{
	int			mistakes;
	int			total_pairs;
	t_push_sp	*i;
	t_push_sp	*j;

	mistakes = 0;
	total_pairs = 0;
	i = a->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->nbr > j->nbr)
				mistakes++;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return (mistakes / total_pairs);
}
