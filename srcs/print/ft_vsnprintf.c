/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vsnprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:59:41 by abidolet          #+#    #+#             */
/*   Updated: 2025/10/02 17:46:58 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static void	puthex_flags(t_data *data, unsigned int n, char c)
{
	size_t	tmp;
	size_t	min;

	tmp = n;
	min = 1;
	while (tmp >= 16)
	{
		tmp /= 16;
		min++;
	}
	tmp = data->n;
	while (min--)
	{
		if (data->n + min < data->size)
		{
			if (data->str)
			{
				if (n % 16 < 10)
					data->str[tmp + min] = n % 16 + '0';
				else
					data->str[tmp + min] = n % 16 - 10 + c - ('x' - 'a');
			}
			data->n++;
		}
		n /= 16;
	}
}

static void	putunbr_flags(t_data *data, size_t n)
{
	size_t	tmp;
	size_t	min;

	tmp = n;
	min = 1;
	while (tmp >= 10)
	{
		tmp /= 10;
		min++;
	}
	tmp = data->n;
	while (min--)
	{
		if (data->n + min < data->size)
		{
			if (data->str)
				data->str[tmp + min] = n % 10 + '0';
			data->n++;
		}
		n /= 10;
	}
}

static void	putnbr_flags(t_data *data, long n)
{
	size_t	tmp;

	tmp = n;
	if (n < 0 && data->n < data->size)
	{
		if (data->str)
			data->str[data->n] = '-';
		data->n++;
		tmp = -n;
	}
	putunbr_flags(data, tmp);
}

static void	putstr_flags(t_data *data, char *s)
{
	size_t	min;

	if (!s)
		s = "(null)";
	min = ft_min(ft_strlen(s), data->size - data->n);
	if (data->str)
		ft_strlcpy(data->str + data->n, s, min + 1);
	data->n += min;
}

static void	putptr_flags(t_data *data, void *ptr)
{
	if (!ptr)
		putstr_flags(data, "(nil)");
	else
	{
		putstr_flags(data, "0x");
		puthex_flags(data, (unsigned long)ptr, 'x');
	}
}

static void	putchar_flags(t_data *data, int c)
{
	size_t	min;

	if (!(data->flags.type & MINUS))
	{
		min = ft_min(data->n + data->flags.width, data->size);
		if (data->str && min > data->n + 1)
			ft_memset(data->str + data->n, ' ', min - data->n);
		data->n = min;
	}
	if (data->n >= data->size)
		return ;
	if (data->str)
		data->str[data->n] = c;
	data->n++;
	if (data->flags.type & MINUS)
	{
		min = ft_min(data->n + data->flags.width, data->size);
		if (data->str && min > data->n)
			ft_memset(data->str + data->n, ' ', min - data->n);
		data->n = min;
	}
}

static void	handle_type(t_data *data)
{
	if (*data->format == 'c')
		putchar_flags(data, va_arg(data->arg, int));
	else if (*data->format == 's')
		putstr_flags(data, va_arg(data->arg, char *));
	else if (*data->format == 'p')
		putptr_flags(data, va_arg(data->arg, void *));
	else if (*data->format == 'd' || *data->format == 'i')
		putnbr_flags(data, va_arg(data->arg, int));
	else if (*data->format == 'u')
		putunbr_flags(data, va_arg(data->arg, unsigned int));
	else if (*data->format == 'x' || *data->format == 'X')
		puthex_flags(data, va_arg(data->arg, unsigned int), *data->format);
	else if (*data->format == '%' && data->n < data->size)
	{
		if (data->str)
			data->str[data->n] = '%';
		data->n++;
	}
	else if (*data->format == 'l')
	{
		data->format++;
		if (*data->format == 'd')
			putnbr_flags(data, va_arg(data->arg, long));
		else if (*data->format == 'u')
			putunbr_flags(data, va_arg(data->arg, unsigned long));
	}
	data->format++;
}

void	parse_flags(char *str, t_data *data)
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
			data->flags.precision = ft_strtoi(++str, &str, 10);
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
			data->flags.width = ft_strtoi(str, &str, 10);
			continue ;
		}
		else
			break ;
		str++;
	}
	data->format = str;
	handle_type(data);
}

int	ft_vsnprintf(char *str, size_t size, const char *format, va_list ap)
{
	t_data	data;
	t_flags	flags;
	char	*tmp;
	size_t	min;

	if (!str || !format)
		return (-1);
	ft_bzero(&data, sizeof(t_data));
	ft_bzero(&flags, sizeof(t_flags));
	data.str = str;
	data.format = (char *)format;
	data.flags = flags;
	data.size = size;
	va_copy(data.arg, ap);
	while (*data.format && data.n < data.size)
	{
		tmp = ft_strchr(data.format, '%');
		if (!tmp)
		{
			ft_strlcpy(str + data.n, data.format, data.size - data.n + 1);
			data.n = ft_min(data.size, data.n + ft_strlen(data.format));
			break ;
		}
		min = ft_min(data.size - data.n, tmp - data.format);
		ft_strlcpy(str + data.n, data.format, min + 1);
		data.n += min;
		parse_flags(tmp + 1, &data);
	}
	va_end(data.arg);
	str[data.n] = 0;
	return (data.n);
}
