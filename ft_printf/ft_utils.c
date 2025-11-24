/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qbarre <qbarre@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 02:43:38 by qbarre            #+#    #+#             */
/*   Updated: 2025/10/25 02:42:12 by qbarre           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(int c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (write(1, "(null)", 6));
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int c)
{
	int	count;

	count = 0;
	if (c == -2147483648)
		return (count = write(1, "-2147483648", 11));
	if (c < 0)
	{
		count += ft_putchar('-');
		c = -c;
	}
	if (c > 9)
		count += ft_putnbr(c / 10);
	count += ft_putchar(c % 10 + '0');
	return (count);
}

int	ft_putunbr(unsigned int c)
{
	int	count;

	count = 0;
	if (c > 9)
		count += ft_putnbr(c / 10);
	count += ft_putchar(c % 10 + '0');
	return (count);
}
