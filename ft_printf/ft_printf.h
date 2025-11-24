/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qbarre <qbarre@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 04:00:11 by qbarre            #+#    #+#             */
/*   Updated: 2025/10/25 03:15:07 by qbarre           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <unistd.h>
#include <stdarg.h>

int	ft_putchar(int c);
int	ft_putstr(char *s);
int	ft_printf(const char *format, ...);
int	ft_putnbr(int c);
int	ft_putunbr(unsigned int c);
int	ft_putnhex_lower(unsigned int c);
int	ft_putnhex_upper(unsigned int c);
int	ft_putphex_lower(unsigned long c);
int	ft_putp(void *p);