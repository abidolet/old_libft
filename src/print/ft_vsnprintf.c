/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vsnprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:59:41 by abidolet          #+#    #+#             */
/*   Updated: 2026/11/14 19:57:25 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/print.h"
#include "libft/mem.h"
#include "libft/math.h"
#include <stddef.h>
#include <stdarg.h>

/**
 * @brief Write formatted output to a sized buffer using a va_list
 * 
 * @param str		Buffer to write to
 * @param size		Buffer size, terminator included (nothing is written
 * 				if str is NULL or size is 0)
 * @param format	Format string
 * @param ap		Variadic argument list
 * @return int Number of characters that would have been printed,
 * @return -1 on error
 */
int	ft_vsnprintf(char *str, size_t size, const char *format, va_list ap)
{
	t_data	data;

	if (!format)
		return (-1);
	ft_bzero(&data, sizeof(t_data));
	data.str = str;
	data.fmt = (char *)format;
	data.size = size;
	va_copy(data.arg, ap);
	ft_pf_run(&data);
	va_end(data.arg);
	if (str && size)
		str[ft_zumin(data.n, size - 1)] = '\0';
	return ((int)data.n);
}
