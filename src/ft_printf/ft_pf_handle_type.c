/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_handle_type.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stdarg.h>

static bool	handle_number(t_data *data)
{
	if (*data->fmt == 'd' || *data->fmt == 'i')
		ft_pf_putnbr_flags(data, va_arg(data->arg, int));
	else if (*data->fmt == 'u')
		ft_pf_putunbr_flags(data, va_arg(data->arg, unsigned int));
	else if (*data->fmt == 'x' || *data->fmt == 'X')
		ft_pf_puthex_flags(data, va_arg(data->arg, unsigned int), *data->fmt);
	else if (*data->fmt == 'f' || *data->fmt == 'F')
		ft_pf_putdouble_flags(data, va_arg(data->arg, double), *data->fmt);
	else
		return (false);
	return (true);
}

// TODO: %e %E: Notation scientifique
// TODO: %g %G: Format court entre %f(F) et %e(E)
// (0.0001 à 999999 -> %f sinon %e)
static bool	is_todo(char c)
{
	return (c == 'e' || c == 'E' || c == 'g' || c == 'G');
}

/**
 * @brief Convert the next argument according to the conversion type.
 * 
 * @param data	The formatting state, its format being on the type or its
 * 				length modifier.
 * @note The format is moved after the conversion.
 * @note Nothing is written for an unknown or unsupported conversion.
 */
void	ft_pf_handle_type(t_data *data)
{
	if (*data->fmt == 'c')
		ft_pf_putchar_flags(data, (char)va_arg(data->arg, int));
	else if (*data->fmt == 's')
		ft_pf_putstr_flags(data, va_arg(data->arg, char *));
	else if (*data->fmt == 'p')
		ft_pf_putptr_flags(data, va_arg(data->arg, void *));
	else if (*data->fmt == '%')
		ft_pf_putch(data, '%');
	else if (*data->fmt == 'n')
		*(va_arg(data->arg, int *)) = (int)data->n;
	else if (!handle_number(data) && !is_todo(*data->fmt))
		ft_pf_handle_length(data);
	if (*data->fmt)
		data->fmt++;
}
