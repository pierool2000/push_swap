/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 15:10:36 by pclary            #+#    #+#             */
/*   Updated: 2026/11/09 16:06:45 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t n)
{
	size_t	i;
	size_t	l;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < n)
	{
		l = 0;
		while (little[l] != '\0' && i + l < n && big[i + l] == little[l])
			l++;
		if (little[l] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
