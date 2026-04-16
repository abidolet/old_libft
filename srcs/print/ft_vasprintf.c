/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vasprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:02:30 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 22:04:12 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/mem.h"
#include <stdlib.h>

int	ft_vasprintf(char **strp, const char *fmt, va_list ap)
{
	t_data	data;

	if (!strp || !fmt)
		return (-1);
	ft_bzero(&data, sizeof(t_data));
	data.fmt = (char *)fmt;
	data.size = (size_t)-1;
	va_copy(data.arg, ap);
	run(&data);
	va_end(data.arg);
	*strp = malloc(data.n + 1);
	return (ft_vsnprintf(*strp, data.n + 1, fmt, ap));
}
