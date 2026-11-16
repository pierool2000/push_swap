/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pconv_base.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 16:21:59 by pclary            #+#    #+#             */
/*   Updated: 2026/11/16 18:25:22 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	putbase(unsigned long n, char *base, unsigned int len)
{
	int	count;

	count = 0;
	if (n >= len)
		count += putbase(n / len, base, len);
	count += write(1, &base[n % len], 1);
	return (count);
}

int	convhexa(void *p)
{
	int	count;

	if (p == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		return (ft_strlen("(nil)"));
	}
	count = write(1, "0x", 2);
	count += putbase((unsigned long)p, "0123456789abcdef", 16);
	return (count);
}

int	convdeci(unsigned int n)
{
	return (putbase(n, "0123456789", 10));
}

int	convshexa(unsigned int n)
{
	return (putbase(n, "0123456789abcdef", 16));
}

int	convhhexa(unsigned int n)
{
	return (putbase(n, "0123456789ABCDEF", 16));
}
