/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vasprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:02:30 by abidolet          #+#    #+#             */
/*   Updated: 2025/09/29 12:47:06 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_vasprintf(char **strp, const char *fmt, va_list ap)
{
	t_data	data;
	char	*tmp;

	if (!strp || !fmt)
		return (-1);
	ft_bzero(&data, sizeof(t_data));
	data.format = (char *)fmt;
	data.size = -1;
	va_copy(data.arg, ap);
	while (*data.format && data.n < data.size)
	{
		tmp = ft_strchr(data.format, '%');
		if (!tmp)
		{
			data.n = ft_min(data.size, data.n + ft_strlen(data.format));
			break ;
		}
		data.n += ft_min(data.size - data.n, tmp - data.format);
		parse_flags(tmp + 1, &data);
	}
	va_end(data.arg);
	*strp = malloc(data.n + 1);
	return (ft_vsnprintf(*strp, data.n + 1, fmt, ap));
}
