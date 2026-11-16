/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:03:34 by pclary            #+#    #+#             */
/*   Updated: 2026/11/10 15:34:53 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_strlenset(const char *str, char c)
{
	size_t	len;

	len = 0;
	while (str[len] != '\0' && str[len] != c)
		len++;
	return (len);
}

static int	count_word(char const *str, char c)
{
	int	i;
	int	boo;
	int	count;

	i = 0;
	boo = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == c && boo != 1)
			boo = 1;
		else if (str[i] != c && boo != 2)
		{
			boo = 2;
			count++;
		}
		i++;
	}
	return (count);
}

static void	*free_array(char **array, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		count;
	int		j;
	int		i;

	if (s == NULL)
		return (NULL);
	count = count_word(s, c);
	split = malloc(sizeof(char *) * (count + 1));
	if (split == NULL)
		return (NULL);
	j = 0;
	i = 0;
	while (j < count)
	{
		while (s[i] == c)
			i++;
		split[j] = ft_substr(s, i, ft_strlenset(s + i, c));
		if (split[j] == NULL)
			return (free_array(split, count));
		i += ft_strlenset(s + i, c);
		j++;
	}
	split[j] = NULL;
	return (split);
}
