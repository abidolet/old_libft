/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putnbr_flags.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/math.h"
#include <stddef.h>
#include <sys/types.h>

static void	put_sign(t_data *data, bool is_neg)
{
	if (is_neg)
		ft_pf_putch(data, '-');
	else if (ft_pf_has(data, PLUS))
		ft_pf_putch(data, '+');
	else if (ft_pf_has(data, SPACE))
		ft_pf_putch(data, ' ');
}

/**
 * @brief Convert a signed number to decimal, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param n		The number to convert.
 * @note No digit is written if n is 0 with a precision of 0.
 */
void	ft_pf_putnbr_flags(t_data *data, ssize_t n)
{
	const bool		zero = ft_pf_has(data, ZERO) && !ft_pf_has(data, DOT);
	const size_t	sign = n < 0 || ft_pf_has(data, PLUS)
		|| ft_pf_has(data, SPACE);
	size_t			len;

	len = ft_pf_nbrlen(ft_zdabs(n), DECIMAL);
	if (ft_pf_has(data, DOT) && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (ft_pf_has(data, DOT) && data->flags.precision > len)
		len = data->flags.precision;
	if (zero)
		put_sign(data, n < 0);
	if (!ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len + sign);
	if (!zero)
		put_sign(data, n < 0);
	ft_pf_putnum(data, (t_digits){ft_zdabs(n), DECIMAL, 'a'}, len);
	if (ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len + sign);
}
