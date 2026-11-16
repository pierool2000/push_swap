/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:54:32 by pclary            #+#    #+#             */
/*   Updated: 2026/11/16 18:25:47 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	select_conv(int c, va_list *args)
{
	if ('%' == c)
		return (convchar('%'));
	else if ('c' == c)
		return (convchar(va_arg(*args, int)));
	else if ('s' == c)
		return (convstr(va_arg(*args, char *)));
	else if ('d' == c)
		return (convint(va_arg(*args, int)));
	else if ('i' == c)
		return (convint(va_arg(*args, int)));
	else if ('p' == c)
		return (convhexa(va_arg(*args, void *)));
	else if ('u' == c)
		return (convdeci(va_arg(*args, unsigned int)));
	else if ('x' == c)
		return (convshexa(va_arg(*args, unsigned int)));
	else if ('X' == c)
		return (convhhexa(va_arg(*args, unsigned int)));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		len;
	int		i;

	va_start(args, str);
	len = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			str++;
			len += select_conv(str[i], &args);
		}
		else if (str[i] != '%')
		{
			ft_putchar_fd(str[i], 1);
			len++;
		}
		i++;
	}
	va_end(args);
	return (len);
}
