/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtof.c                                        :+:      :+:    :+:   */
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
 * @brief Convert a string to a float.
 * 
 * @param nptr The string to convert.
 * @param endptr A pointer to a pointer to a character.
 * @return float The converted float.
 * @return NaN if the string is not a valid float or if it overflows.
 * @note endptr is set to the first character after the number in the string,
 * or to nptr if no digit was found.
 */
float	ft_strtof(const char *nptr, char **endptr)
{
	t_num		num;
	int			sign;
	long double	res;
	float		val;
	const float	nan = 0.0 / 0.0;

	if (!nptr || !endptr)
		return (nan);
	sign = ft_parse_num(nptr, endptr, &num);
	if (!sign)
		return (nan);
	if (!num.mant)
		return ((float)sign * 0.0f);
	res = ft_scale((long double)num.mant, num.exp10);
	val = (float)(res * sign);
	if (val > FLT_MAX || val < -FLT_MAX)
		return (nan);
	return (val);
}
