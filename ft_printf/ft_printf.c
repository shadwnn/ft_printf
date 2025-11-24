/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qbarre <qbarre@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 04:00:13 by qbarre            #+#    #+#             */
/*   Updated: 2025/10/25 03:13:23 by qbarre           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (c == 'p')
		return (ft_putp(va_arg(args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (c == 'u')
		return (ft_putunbr(va_arg(args, unsigned int)));
	if (c == 'x')
		return (ft_putnhex_lower(va_arg(args, unsigned int)));
	if (c == 'X')
		return (ft_putnhex_upper(va_arg(args, unsigned int)));
	if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	char	*format_s;
	int		count;
	int		i;

	if (!format)
		return (0);
	i = 0;
	format_s = (char *)format;
	count = 0;
	va_start(args, format);
	while (format_s[i])
	{
		if (format_s[i] == '%')
		{
			i++;
			count += ft_format(format_s[i], args);
		}
		else
			count += ft_putchar(format_s[i]);
		i++;
	}
	va_end(args);
	return (count);
}

/* int    main(void)
{
    ft_printf("Hello %s !\n", "world");
    ft_printf("Nombre : %d, Hex : %x, Char : %c\n", 42, 42, 'A');
    ft_printf("Pointer : %p\n", &main);
    ft_printf("%%\n");
    return (0);
} */
