/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 20:27:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 18:26:22 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/str.h"
#include "libft/is.h"
#include "libft/to.h"
#include "libft/mem.h"
#include "libft/math.h"
#include <stdlib.h>

static size_t	room(t_data *data)
{
	if (!data->str || data->size == 0 || data->n >= data->size - 1)
		return (0);
	return (data->size - 1 - data->n);
}

static void	putch(t_data *data, char c)
{
	if (room(data))
		data->str[data->n] = c;
	data->n++;
}

static void	fill(t_data *data, char c, size_t len)
{
	if (room(data))
		ft_memset(data->str + data->n, c, ft_zumin(len, room(data)));
	data->n += len;
}

static void	copy(t_data *data, const char *src, size_t len)
{
	if (room(data))
		ft_memcpy(data->str + data->n, src, ft_zumin(len, room(data)));
	data->n += len;
}

static size_t	nbrlen(size_t n, size_t base)
{
	if (n < base)
		return (1);
	return (1 + nbrlen(n / base, base));
}

static void	putdigits(t_data *data, size_t n, size_t base, char a)
{
	char	buf[20];
	size_t	len;
	size_t	i;

	len = nbrlen(n, base);
	i = len;
	while (i--)
	{
		if (n % base < 10)
			buf[i] = (char)(n % base + '0');
		else
			buf[i] = (char)(n % base - 10) + a;
		n /= base;
	}
	copy(data, buf, len);
}

static void	putnum(t_data *data, size_t n, size_t base, char a, size_t len)
{
	size_t	ndigits;

	if (len == 0)
		return ;
	ndigits = nbrlen(n, base);
	if (len > ndigits)
		fill(data, '0', len - ndigits);
	putdigits(data, n, base, a);
}

static void	put_padding(t_data *data, size_t len)
{
	size_t	min;

	if (data->flags.width > len)
		min = data->flags.width - len;
	else
		min = 0;
	if (data->flags.type & ZERO && !(data->flags.type & DOT))
		fill(data, '0', min);
	else
		fill(data, ' ', min);
}

static void	puthex_flags(t_data *data, size_t n, char c)
{
	size_t	len;

	len = nbrlen(n, 16);
	if (data->flags.type & DOT && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (data->flags.type & DOT && data->flags.precision > len)
		len = data->flags.precision;
	if (!(data->flags.type & MINUS))
		put_padding(data, len);
	if (data->flags.type & HASH && n != 0)
	{
		putch(data, '0');
		putch(data, c);
	}
	putnum(data, n, 16, c - ('x' - 'a'), len);
	if (data->flags.type & MINUS)
		put_padding(data, len);
}

static void	putunbr_flags(t_data *data, size_t n)
{
	size_t	len;

	len = nbrlen(n, 10);
	if (data->flags.type & DOT && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (data->flags.type & DOT && data->flags.precision > len)
		len = data->flags.precision;
	if (!(data->flags.type & MINUS))
		put_padding(data, len);
	putnum(data, n, 10, 'a', len);
	if (data->flags.type & MINUS)
		put_padding(data, len);
}

static void	putnbr_flags_padding(t_data *data, _Bool is_neg, size_t len)
{
	if (is_neg)
	{
		if (!(data->flags.type & ZERO && !(data->flags.type & DOT))
			&& !(data->flags.type & MINUS))
			put_padding(data, len + 1);
		putch(data, '-');
		if (data->flags.type & ZERO && !(data->flags.type & DOT))
			put_padding(data, len + 1);
	}
	else
	{
		if (!(data->flags.type & MINUS))
			put_padding(data, len);
		if (data->flags.type & PLUS)
			putch(data, '+');
		else if (data->flags.type & SPACE)
			putch(data, ' ');
	}
}

static void	putnbr_flags(t_data *data, ssize_t n)
{
	size_t	len;

	len = nbrlen(ft_zdabs(n), 10);
	if (data->flags.type & DOT && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (data->flags.type & DOT && data->flags.precision > len)
		len = data->flags.precision;
	putnbr_flags_padding(data, n < 0, len);
	putnum(data, ft_zdabs(n), 10, 'a', len);
	if (data->flags.type & MINUS)
		put_padding(data, len + (n < 0));
}

static void	putdouble_flags(t_data *data, double n, char type)
{
	// TODO
	(void)data;
	(void)n;
	(void)type;
}

static void	putstr_flags(t_data *data, char *s)
{
	size_t	len;

	if (!s && data->flags.type & DOT && data->flags.precision < 6)
		s = "";
	else if (!s)
		s = "(null)";
	len = ft_strlen(s);
	if (data->flags.type & DOT && data->flags.precision < len)
		len = data->flags.precision;
	if (!(data->flags.type & MINUS))
		put_padding(data, len);
	copy(data, s, len);
	if (data->flags.type & MINUS)
		put_padding(data, len);
}

static void	putptr_flags(t_data *data, void *ptr)
{
	size_t	len;

	if (!ptr)
		putstr_flags(data, "(nil)");
	else
	{
		len = nbrlen((size_t)ptr, 16);
		if (!(data->flags.type & MINUS))
			put_padding(data, len + 2);
		putch(data, '0');
		putch(data, 'x');
		putdigits(data, (size_t)ptr, 16, 'a');
		if (data->flags.type & MINUS)
			put_padding(data, len + 2);
	}
}

static void	putchar_flags(t_data *data, char c)
{
	if (!(data->flags.type & MINUS))
		put_padding(data, 1);
	putch(data, c);
	if (data->flags.type & MINUS)
		put_padding(data, 1);
}

static void	handle_lengthl(t_data *data)
{
	data->fmt++;
	if (*data->fmt == 'd' || *data->fmt == 'i')
		putnbr_flags(data, va_arg(data->arg, long));
	else if (*data->fmt == 'u')
		putunbr_flags(data, va_arg(data->arg, unsigned long));
	else if (*data->fmt == 'x' || *data->fmt == 'X')
		puthex_flags(data, va_arg(data->arg, unsigned long), *data->fmt);
	else if (*data->fmt == 'l')
	{
		data->fmt++;
		if (*data->fmt == 'd' || *data->fmt == 'i')
			putnbr_flags(data, va_arg(data->arg, long long));
		else if (*data->fmt == 'u')
			putunbr_flags(data, va_arg(data->arg, unsigned long long));
		else if (*data->fmt == 'x' || *data->fmt == 'X')
			puthex_flags(data, va_arg(data->arg, unsigned long long),
				*data->fmt);
	}
}

static void	handle_length(t_data *data)
{
	if (*data->fmt == 'l')
		handle_lengthl(data);
	else if (*data->fmt == 'z')
	{
		data->fmt++;
		if (*data->fmt == 'd' || *data->fmt == 'i')
			putnbr_flags(data, va_arg(data->arg, ssize_t));
		else if (*data->fmt == 'u')
			putunbr_flags(data, va_arg(data->arg, size_t));
		else if (*data->fmt == 'x' || *data->fmt == 'X')
			puthex_flags(data, va_arg(data->arg, size_t), *data->fmt);
	}
}

static void	handle_type(t_data *data)
{
	if (*data->fmt == 'c')
		putchar_flags(data, (char)va_arg(data->arg, int));
	else if (*data->fmt == 's')
		putstr_flags(data, va_arg(data->arg, char *));
	else if (*data->fmt == 'd' || *data->fmt == 'i')
		putnbr_flags(data, va_arg(data->arg, int));
	else if (*data->fmt == 'u')
		putunbr_flags(data, va_arg(data->arg, unsigned int));
	else if (*data->fmt == 'x' || *data->fmt == 'X')
		puthex_flags(data, va_arg(data->arg, unsigned int), *data->fmt);
	else if (*data->fmt == 'f' || *data->fmt == 'F')
		putdouble_flags(data, va_arg(data->arg, double), *data->fmt);
	else if (*data->fmt == 'e' || *data->fmt == 'E')
		; // TODO: Notation scientifique (minuscule)
	else if (*data->fmt == 'g' || *data->fmt == 'G')
		; // TODO: Format court entre %f(F) et %e(E) (0.0001 à 999999 -> %f sinon %e)
	else if (*data->fmt == 'p')
		putptr_flags(data, va_arg(data->arg, void *));
	else if (*data->fmt == '%')
		putch(data, '%');
	else if (*data->fmt == 'n')
		*(va_arg(data->arg, int *)) = (int)data->n;
	else
		handle_length(data);
	if (*data->fmt)
		data->fmt++;
}

static void	parse_flags(char *str, t_data *data)
{
	ft_bzero(&data->flags, sizeof(t_flags));
	while (*str)
	{
		if (*str == '-')
			data->flags.type |= MINUS;
		else if (*str == '0')
			data->flags.type |= ZERO;
		else if (*str == '.')
		{
			data->flags.type |= DOT;
			data->flags.precision = (size_t)ft_strtol(++str, &str);
			continue ;
		}
		else if (*str == '#')
			data->flags.type |= HASH;
		else if (*str == ' ')
			data->flags.type |= SPACE;
		else if (*str == '+')
			data->flags.type |= PLUS;
		else if (ft_isdigit(*str))
		{
			data->flags.width = (size_t)ft_strtol(str, &str);
			continue ;
		}
		else
			break ;
		str++;
	}
	data->fmt = str;
}

void	run(t_data *data)
{
	char	*tmp;

	while (*data->fmt)
	{
		tmp = ft_strchr(data->fmt, '%');
		if (!tmp)
		{
			copy(data, data->fmt, ft_strlen(data->fmt));
			break ;
		}
		copy(data, data->fmt, (size_t)(tmp - data->fmt));
		parse_flags(tmp + 1, data);
		handle_type(data);
	}
}
