/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qbarre <qbarre@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 04:33:32 by qbarre            #+#    #+#             */
/*   Updated: 2025/10/25 02:54:50 by qbarre           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	rev_in_string(char *s)
{
	char	temp;
	int		start;
	int		end;
	int		len;

	start = 0;
	len = 0;
	while (s[len])
		len++;
	end = len - 1;
	while (start < end)
	{
		temp = s[start];
		s[start] = s[end];
		s[end] = temp;
		start++;
		end--;
	}
}

int	ft_putnhex_lower(unsigned int c)
{
	char	*base16;
	char	result[9];
	int		count;
	int		rest;
	int		i;

	if (c == 0)
		return (ft_putchar('0'));
	count = 0;
	i = 0;
	rest = 0;
	base16 = "0123456789abcdef";
	while (c != 0)
	{
		rest = c % 16;
		c = c / 16;
		result[i] = base16[rest];
		i++;
	}
	result[i] = '\0';
	rev_in_string(result);
	count = ft_putstr(result);
	return (count);
}

int	ft_putnhex_upper(unsigned int c)
{
	char	*base16;
	char	result[9];
	int		count;
	int		rest;
	int		i;

	if (c == 0)
		return (ft_putchar('0'));
	count = 0;
	i = 0;
	rest = 0;
	base16 = "0123456789ABCDEF";
	while (c != 0)
	{
		rest = c % 16;
		c = c / 16;
		result[i] = base16[rest];
		i++;
	}
	result[i] = '\0';
	rev_in_string(result);
	count = ft_putstr(result);
	return (count);
}

int	ft_putphex_lower(unsigned long c)
{
	char	*base16;
	char	result[17];
	int		count;
	int		rest;
	int		i;

	if (c == 0)
		return (ft_putstr("0x0"));
	count = 0;
	i = 0;
	rest = 0;
	base16 = "0123456789abcdef";
	while (c != 0)
	{
		rest = c % 16;
		c = c / 16;
		result[i] = base16[rest];
		i++;
	}
	result[i] = '\0';
	rev_in_string(result);
	count = ft_putstr(result);
	return (count);
}

int	ft_putp(void *p)
{
	int				count;
	unsigned long	c;

	if (!p)
		return (ft_putstr("(nil)"));
	c = (unsigned long)p;
	count = 0;
	if (c == 0)
		count += ft_putstr("0x0");
	else
	{
		count += ft_putstr("0x");
		count += ft_putphex_lower(c);
	}
	return (count);
}
