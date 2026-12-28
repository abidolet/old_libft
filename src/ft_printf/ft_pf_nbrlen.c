/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_nbrlen.c                                     :+:      :+:    :+:   */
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
 * @brief Count the digits of a number in a given base.
 * 
 * @param n		The number to measure.
 * @param base	The base to use (at least 2).
 * @return size_t The number of digits, 1 if n is 0.
 */
size_t	ft_pf_nbrlen(size_t n, size_t base)
{
	if (n < base)
		return (1);
	return (1 + ft_pf_nbrlen(n / base, base));
}
