/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:23:45 by pclary            #+#    #+#             */
/*   Updated: 2026/11/09 17:08:05 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	incharset(int c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new;
	size_t	i;
	size_t	n;
	size_t	c;

	if (s1 == NULL)
		return (NULL);
	i = 0;
	n = ft_strlen(s1);
	c = 0;
	while (s1[i] != '\0' && incharset(s1[i], set) == 1)
		i++;
	while (n > i && incharset(s1[n - 1], set) == 1)
		n--;
	new = malloc(sizeof(char) * (n - i + 1));
	if (new == NULL)
		return (NULL);
	while (i < n)
	{
		new[c] = s1[i];
		i++;
		c++;
	}
	new[c] = '\0';
	return (new);
}
