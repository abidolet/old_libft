/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtod.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 23:39:27 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:18:06 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/limits.h"

/**
 * @brief Convert a string to a double.
 * 
 * @param nptr The string to convert.
 * @param endptr A pointer to a pointer to a character.
 * @return double The converted double.
 * @return NaN if the string is not a valid double or if it overflows.
 * @note endptr is set to the first character after the number in the string,
 * or to nptr if no digit was found.
 */
double	ft_strtod(const char *nptr, char **endptr)
{
	t_num			num;
	int				sign;
	long double		res;
	double			val;
	const double	nan = 0.0 / 0.0;

	if (!nptr || !endptr)
		return (nan);
	sign = ft_parse_num(nptr, endptr, &num);
	if (!sign)
		return (nan);
	if (!num.mant)
		return ((double)sign * 0.0);
	res = ft_scale((long double)num.mant, num.exp10);
	val = (double)(res * sign);
	if (val > DBL_MAX || val < -DBL_MAX)
		return (nan);
	return (val);
}
