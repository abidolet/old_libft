/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_scale.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/const.h"

/**
 * @brief Compute 10^|exp10| by exponentiation by squaring.
 * 
 * @param exp10 The decimal exponent.
 * @return long double The power of ten (may be inf on extreme exponents).
 */
static long double	pow10_abs(long exp10)
{
	long double	base;
	long double	power;
	long		n;

	n = exp10;
	if (n < 0)
		n = -n;
	base = BASE;
	power = 1;
	while (n)
	{
		if (n % 2)
			power *= base;
		base *= base;
		n /= 2;
	}
	return (power);
}

/**
 * @brief Compute value * 10^exp10.
 * 
 * @param value The value to scale.
 * @param exp10 The decimal exponent (clamped to a safe range).
 * @return long double The scaled value (may be inf or 0 on extreme exponents).
 */
long double	ft_scale(long double value, long exp10)
{
	long double	power;

	if (exp10 > CLAMP_EXPONENT)
		exp10 = CLAMP_EXPONENT;
	if (exp10 < -CLAMP_EXPONENT)
		exp10 = -CLAMP_EXPONENT;
	power = pow10_abs(exp10);
	if (exp10 < 0)
		return (value / power);
	return (value * power);
}
