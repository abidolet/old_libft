/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putnum.c                                     :+:      :+:    :+:   */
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
 * @brief Append a number padded with leading zeros to the output.
 * 
 * @param data	The formatting state.
 * @param num	The number, its base and the letter used for the digit 10.
 * @param len	The minimum number of digits, 0 to write nothing.
 */
void	ft_pf_putnum(t_data *data, t_digits num, size_t len)
{
	size_t	ndigits;

	if (len == 0)
		return ;
	ndigits = ft_pf_nbrlen(num.n, num.base);
	if (len > ndigits)
		ft_pf_fill(data, '0', len - ndigits);
	ft_pf_putdigits(data, num);
}
