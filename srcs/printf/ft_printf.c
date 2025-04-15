/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 00:38:45 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/21 22:26:10 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

static int	ft_switch_printf(char c, va_list arg, int fd)
{
	if (c == 'c')
		return (ft_putchar_fd(va_arg(arg, int), fd));
	else if (c == 's')
		return (ft_putstr_fd(va_arg(arg, char *), fd));
	else if (c == 'p')
		return (ft_putptr_fd(va_arg(arg, void *), fd));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_fd(va_arg(arg, int), fd));
	else if (c == 'u')
		return (ft_putnbr_fd(va_arg(arg, unsigned int), fd));
	else if (c == 'x' || c == 'X')
		return (ft_puthex_fd(va_arg(arg, unsigned long), c, fd));
	else if (c == '%')
		return (ft_putchar_fd('%', fd));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	arg;
	int		res;

	if (!str)
		return (-1);
	va_start(arg, str);
	res = 0;
	while (*str)
	{
		if (*str != '%')
			res += ft_putchar_fd(*str, 1);
		else
			res += ft_switch_printf(*++str, arg, 1);
		str++;
	}
	va_end(arg);
	return (res);
}

int	ft_dprintf(int fd, const char *str, ...)
{
	va_list	arg;
	int		res;

	if (!str)
		return (-1);
	va_start(arg, str);
	res = 0;
	while (*str)
	{
		if (*str != '%')
			res += ft_putchar_fd(*str, fd);
		else
			res += ft_switch_printf(*++str, arg, fd);
		str++;
	}
	va_end(arg);
	return (res);
}
