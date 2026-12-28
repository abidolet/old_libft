/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_puthex_flags.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stddef.h>

static void	put_prefix(t_data *data, size_t prefix, char c)
{
	if (prefix)
	{
		ft_pf_putch(data, '0');
		ft_pf_putch(data, c);
	}
}

/**
 * @brief Convert a number to hexadecimal, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param n		The number to convert.
 * @param c		The conversion, 'x' for lowercase or 'X' for uppercase.
 * @note The flag # adds a 0x or 0X prefix, except if n is 0.
 * @note Nothing but the padding is written if n is 0 with a precision of 0.
 */
void	ft_pf_puthex_flags(t_data *data, size_t n, char c)
{
	const bool		zero = ft_pf_has(data, ZERO) && !ft_pf_has(data, DOT);
	const size_t	prefix = 2 * (size_t)(ft_pf_has(data, HASH) && n != 0);
	size_t			len;

	len = ft_pf_nbrlen(n, HEXADECIMAL);
	if (ft_pf_has(data, DOT) && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (ft_pf_has(data, DOT) && data->flags.precision > len)
		len = data->flags.precision;
	if (zero)
		put_prefix(data, prefix, c);
	if (!ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len + prefix);
	if (!zero)
		put_prefix(data, prefix, c);
	ft_pf_putnum(data,
		(t_digits){n, HEXADECIMAL, (char)(c - ('x' - 'a'))}, len);
	if (ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len + prefix);
}
