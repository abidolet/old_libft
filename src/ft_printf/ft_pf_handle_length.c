/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_handle_length.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stdarg.h>
#include <stddef.h>
#include <sys/types.h>

static void	handle_lengthl(t_data *data)
{
	data->fmt++;
	if (*data->fmt == 'd' || *data->fmt == 'i')
		ft_pf_putnbr_flags(data, va_arg(data->arg, long));
	else if (*data->fmt == 'u')
		ft_pf_putunbr_flags(data, va_arg(data->arg, unsigned long));
	else if (*data->fmt == 'x' || *data->fmt == 'X')
		ft_pf_puthex_flags(data, va_arg(data->arg, unsigned long), *data->fmt);
	else if (*data->fmt == 'l')
	{
		data->fmt++;
		if (*data->fmt == 'd' || *data->fmt == 'i')
			ft_pf_putnbr_flags(data, va_arg(data->arg, long long));
		else if (*data->fmt == 'u')
			ft_pf_putunbr_flags(data, va_arg(data->arg, unsigned long long));
		else if (*data->fmt == 'x' || *data->fmt == 'X')
			ft_pf_puthex_flags(data, va_arg(data->arg, unsigned long long),
				*data->fmt);
	}
}

/**
 * @brief Convert the next argument of a conversion with a length modifier.
 * 
 * @param data	The formatting state, its format being on the modifier.
 * @note The modifiers l, ll and z are supported with d, i, u, x and X.
 * @note The format is left on the last character that was read.
 */
void	ft_pf_handle_length(t_data *data)
{
	if (*data->fmt == 'l')
		handle_lengthl(data);
	else if (*data->fmt == 'z')
	{
		data->fmt++;
		if (*data->fmt == 'd' || *data->fmt == 'i')
			ft_pf_putnbr_flags(data, va_arg(data->arg, ssize_t));
		else if (*data->fmt == 'u')
			ft_pf_putunbr_flags(data, va_arg(data->arg, size_t));
		else if (*data->fmt == 'x' || *data->fmt == 'X')
			ft_pf_puthex_flags(data, va_arg(data->arg, size_t), *data->fmt);
	}
}
