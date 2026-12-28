/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putptr_flags.c                               :+:      :+:    :+:   */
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
 * @brief Convert a pointer to hexadecimal, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param ptr	The pointer to convert.
 * @note The address is prefixed with 0x, a NULL pointer is written as (nil).
 */
void	ft_pf_putptr_flags(t_data *data, void *ptr)
{
	size_t	len;

	if (!ptr)
		ft_pf_putstr_flags(data, "(nil)");
	else
	{
		len = ft_pf_nbrlen((size_t)ptr, HEXADECIMAL);
		if (!ft_pf_has(data, MINUS))
			ft_pf_put_padding(data, len + 2);
		ft_pf_putch(data, '0');
		ft_pf_putch(data, 'x');
		ft_pf_putdigits(data, (t_digits){(size_t)ptr, HEXADECIMAL, 'a'});
		if (ft_pf_has(data, MINUS))
			ft_pf_put_padding(data, len + 2);
	}
}
