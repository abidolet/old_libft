/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putdigits.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/mem.h"
#include "libft/const.h"
#include <stddef.h>

/**
 * @brief Append the digits of a number to the output.
 * 
 * @param data	The formatting state.
 * @param num	The number, its base and the letter used for the digit 10.
 * @note The number is written without sign, prefix or padding.
 */
void	ft_pf_putdigits(t_data *data, t_digits num)
{
	char	buf[ULONG_DIGITS];
	size_t	len;
	size_t	i;

	ft_bzero(buf, sizeof(buf));
	len = ft_pf_nbrlen(num.n, num.base);
	i = len;
	while (i--)
	{
		if (num.n % num.base < DECIMAL)
			buf[i] = (char)((num.n % num.base) + '0');
		else
			buf[i] = (char)((num.n % num.base) - DECIMAL + (size_t)num.a);
		num.n /= num.base;
	}
	ft_pf_copy(data, buf, len);
}
