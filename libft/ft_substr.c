/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:07:47 by pclary            #+#    #+#             */
/*   Updated: 2026/11/10 11:54:25 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*new;
	size_t	len_src;
	size_t	i;

	if (s == NULL)
		return (NULL);
	len_src = ft_strlen(s);
	if (len_src <= start)
		return (ft_strdup(""));
	if (len > len_src - start)
		len = len_src - start;
	new = malloc(sizeof(char) *(len + 1));
	if (new == NULL)
		return (NULL);
	i = 0;
	while (s[start + i] != '\0' && i < len)
	{
		new[i] = s[start + i];
		i++;
	}
	new[i] = '\0';
	return (new);
}
