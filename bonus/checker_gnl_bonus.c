/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_gnl_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:35:45 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/26 09:51:23 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static char	*append_char(char *str, char c, int len)
{
	char	*new_str;
	int		i;

	new_str = malloc(sizeof(char) * (len + 2));
	if (!new_str)
		return (free(str), NULL);
	i = 0;
	while (i < len)
	{
		new_str[i] = str[i];
		i++;
	}
	new_str[i] = c;
	new_str[i + 1] = '\0';
	free(str);
	return (new_str);
}

char	*read_line(int fd)
{
	char	*line;
	char	c;
	int		ret;
	int		len;

	line = NULL;
	len = 0;
	ret = read(fd, &c, 1);
	while (ret > 0)
	{
		line = append_char(line, c, len++);
		if (!line)
			return (NULL);
		if (c == '\n')
			break ;
		ret = read(fd, &c, 1);
	}
	if (ret < 0)
		return (free(line), NULL);
	return (line);
}
