/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vsnprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:59:41 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 22:19:09 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/mem.h"

int	ft_vsnprintf(char *str, size_t size, const char *format, va_list ap)
{
	t_data	data;

	if (!str || !format)
		return (-1);
	ft_bzero(&data, sizeof(t_data));
	data.str = str;
	data.fmt = (char *)format;
	data.size = size;
	va_copy(data.arg, ap);
	run(&data);
	va_end(data.arg);
	str[data.n] = 0;
	return ((int)data.n);
}
