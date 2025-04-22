/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 00:38:45 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/22 23:43:55 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include "is.h"
#include "str.h"
#include "mem.h"
#include <unistd.h>

int	puthex_len(unsigned long long n, char c)
{
	if (n < 16)
		return (1);
	return (1 + puthex_len(n / 16, c));
}

static int	puthex_flags(unsigned int n, char c, int fd, t_flags *flags)
{
	size_t	res;
	size_t	tmp;

	res = 0;
	if (flags->hash && n != 0)
		res = ft_putchar_fd('0', fd) + ft_putchar_fd(c, fd);
	tmp = puthex_len(n, c);
	while (flags->precision > res + tmp)
		res += ft_putchar_fd('0', fd);
	if (!flags->minus)
	{
		while (flags->width > tmp)
		{
			res += ft_putchar_fd('0', fd);
			flags->width--;
		}
	}
	tmp = ft_puthex_fd(n, c, fd);
	if (flags->minus)
		while (flags->width > res + tmp)
			res += ft_putchar_fd(' ', fd);
	return (res + tmp);
}

static size_t	nbrlen(long n)
{
	if (n < 0)
		return (1 + nbrlen(-n));
	else if (n < 10)
		return (1);
	else
		return (1 + nbrlen(n / 10));
}

static int	putnbr_flags(long n, int fd, t_flags *flags)
{
	int		res;
	size_t	tmp;

	res = 0;
	tmp = nbrlen(n);
	if (n < 0)
		res += ft_putchar_fd('-', fd);
	while (flags->precision > res + tmp - (n < 0) * 2)
		res += ft_putchar_fd('0', fd);
	if (!flags->minus)
	{
		while (flags->width > tmp)
		{
			if (flags->zero && !flags->dot)
				res += ft_putchar_fd('0', fd);
			else
				res += ft_putchar_fd(' ', fd);
			flags->width--;
		}
	}
	if (flags->plus && n >= 0)
		res += ft_putchar_fd('+', fd);
	else if (flags->space && n >= 0)
		res += ft_putchar_fd(' ', fd);
	if (n < 0)
		n = -n;
	tmp = ft_putnbr_fd(n, fd);
	if (flags->minus)
		while (flags->width > res + tmp)
			res += ft_putchar_fd(' ', fd);
	return (res + tmp);
}

static int	putstr_flags(char *s, int fd, t_flags *flags)
{
	size_t	res;
	size_t	tmp;

	res = 0;
	tmp = ft_strlen(s);
	if (!flags->minus)
	{
		while (flags->width > tmp)
		{
			res += ft_putchar_fd(' ', fd);
			flags->width--;
		}
	}
	if (flags->dot && flags->precision < tmp)
		res += write(fd, s, flags->precision);
	else
		res += ft_putstr_fd(s, fd);
	if (flags->minus)
		while (flags->width > res)
			res += ft_putchar_fd(' ', fd);
	return (res);
}

static int	putchar_flags(int c, int fd, t_flags *flags)
{
	size_t	res;

	res = 0;
	if (!flags->minus)
		while (flags->width-- > 1)
			res += ft_putchar_fd(' ', fd);
	res += ft_putchar_fd(c, fd);
	if (flags->minus)
		while (flags->width > res)
			res += ft_putchar_fd(' ', fd);
	return (res);
}

static int	putptr_flags(void *ptr, int fd, t_flags *flags)
{
	size_t	res;

	res = 0;
	if (!flags->minus)
		while (flags->width-- > 3)
			res += ft_putchar_fd(' ', fd);
	res += ft_putptr_fd(ptr, fd);
	if (flags->minus)
		while (flags->width > res)
			res += ft_putchar_fd(' ', fd);
	return (res);
}

static int	switch_printf(char c, va_list arg, int fd, t_flags *flags)
{
	if (c == 'c')
		return (putchar_flags(va_arg(arg, int), fd, flags));
	else if (c == 's')
		return (putstr_flags(va_arg(arg, char *), fd, flags));
	else if (c == 'p')
		return (putptr_flags(va_arg(arg, void *), fd, flags));
	else if (c == 'd' || c == 'i')
		return (putnbr_flags(va_arg(arg, int), fd, flags));
	else if (c == 'u')
		return (putnbr_flags(va_arg(arg, unsigned int), fd, flags));
	else if (c == 'x' || c == 'X')
		return (puthex_flags(va_arg(arg, unsigned int), c, fd, flags));
	else if (c == '%')
		return (ft_putchar_fd('%', fd));
	return (0);
}

static char	*parse_flags(char *s, t_flags *flags)
{
	while (*s)
	{
		if (*s == '0')
			flags->zero = true;
		else if (*s == '.')
		{
			flags->dot = true;
			s++;
			while (ft_isdigit(*s))
				flags->precision = flags->precision * 10 + (*s++ - '0');
			continue ;
		}
		else if (ft_isdigit(*s))
		{
			while (ft_isdigit(*s))
				flags->width = flags->width * 10 + (*s++ - '0');
			continue ;
		}
		else if (*s == '-')
			flags->minus = true;
		else if (*s == '#')
			flags->hash = true;
		else if (*s == ' ')
			flags->space = true;
		else if (*s == '+')
			flags->plus = true;
		else
			break ;
		s++;
	}
	return (s);
}

int	ft_printf(const char *s, ...)
{
	va_list	arg;
	int		res;
	char	*tmp;
	t_flags	flags;

	if (!s)
		return (-1);
	va_start(arg, s);
	res = 0;
	while (*s)
	{
		tmp = ft_strchr(s, '%');
		if (!tmp)
		{
			res += ft_putstr_fd((char *)s, 1);
			break ;
		}
		res += write(1, s, tmp - s);
		ft_bzero(&flags, sizeof(t_flags));
		s = parse_flags(tmp + 1, &flags);
		res += switch_printf(*s++, arg, 1, &flags);
	}
	va_end(arg);
	return (res);
}
