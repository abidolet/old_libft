/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vasprintf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:02:30 by abidolet          #+#    #+#             */
/*   Updated: 2026/11/14 19:56:36 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stdlib.h>

/**
 * @brief Write formatted output to a dynamically allocated string
 * 
 * @param strp	Pointer to string where output will be stored
 * @param fmt	Format string
 * @param ap	Variadic argument list
 * @return Number of characters printed,
 * @return -1 on error
 */
int	ft_vasprintf(char **strp, const char *fmt, va_list ap)
{
	int	size;

	if (!strp || !fmt)
		return (-1);
	size = ft_vsnprintf(NULL, 0, fmt, ap);
	if (size < 0)
		return (-1);
	*strp = malloc((size_t)size + 1);
	if (!*strp)
		return (-1);
	if (ft_vsnprintf(*strp, (size_t)size + 1, fmt, ap) != size)
	{
		free(*strp);
		*strp = NULL;
		return (-1);
	}
	return (size);
}
