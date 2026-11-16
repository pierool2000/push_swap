/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:47:34 by pclary            #+#    #+#             */
/*   Updated: 2026/11/05 10:47:34 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int	i;
	int	index;

	index = -1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == (char)c)
			index = i;
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	if (index == -1)
		return (NULL);
	return ((char *)&str[index]);
}
