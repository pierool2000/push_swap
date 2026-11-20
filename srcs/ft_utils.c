/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 09:35:16 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/20 09:41:00 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	display_error(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(STDERR_FILENO, str[i], 1);
		i++;
	}
}
