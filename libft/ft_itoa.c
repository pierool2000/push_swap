/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 11:30:22 by pclary            #+#    #+#             */
/*   Updated: 2026/11/08 11:30:22 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

char	*ft_itoa(int n)
{
	long	nbr;
	int		msize;
	char	*new;

	nbr = n;
	msize = 0;
	if (nbr < 0)
		nbr = -nbr;
	msize = ft_nbrlen(nbr);
	if (n < 0)
		msize++;
	new = malloc(sizeof(char) * (msize + 1));
	if (new == NULL)
		return (NULL);
	new[msize] = '\0';
	while (msize > 0)
	{
		msize--;
		new[msize] = nbr % 10 + '0';
		nbr /= 10;
	}
	if (n < 0)
		new[msize] = '-';
	return (new);
}
