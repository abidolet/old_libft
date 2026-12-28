/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putunbr_flags.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stddef.h>

/**
 * @brief Convert an unsigned number to decimal, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param n		The number to convert.
 * @note Nothing but the padding is written if n is 0 with a precision of 0.
 */
void	ft_pf_putunbr_flags(t_data *data, size_t n)
{
	size_t	len;

	len = ft_pf_nbrlen(n, DECIMAL);
	if (ft_pf_has(data, DOT) && data->flags.precision == 0 && n == 0)
		len = 0;
	else if (ft_pf_has(data, DOT) && data->flags.precision > len)
		len = data->flags.precision;
	if (!ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len);
	ft_pf_putnum(data, (t_digits){n, DECIMAL, 'a'}, len);
	if (ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len);
}
