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

#include "libft/is.h"
#include "libft/limits.h"
#include "libft/math.h"

/**
 * @brief Get the exponent object
 * 
 * @param endptr A pointer to a pointer to a character.
 * @param res A pointer to a double to store the result.
 * @param nan A double representing NaN to return in case of overflow.
 */
static void	get_exponent(char **endptr, double *res, const double nan)
{
	int			exponent;
	const int	max_exponent = 308;
	int			exp_sign;
	double		power;

	(*endptr)++;
	exponent = 0;
	exp_sign = 1;
	if (**endptr == '+' || **endptr == '-')
		if (*(*endptr)++ == '-')
			exp_sign = -1;
	while (ft_isdigit(**endptr))
	{
		exponent = exponent * 10 + (*(*endptr)++ - '0');
		if (exponent > max_exponent)
		{
			*res = nan;
			return ;
		}
	}
	power = ft_pow(10.0, exponent * exp_sign);
	if (power == 0.0 || isinf(power))
		*res = nan;
	else
		*res *= power;
}

/**
 * @brief Get the decimal object
 * 
 * @param endptr A pointer to a pointer to a character.
 * @param res A pointer to a double to store the result.
 */
static void	get_decimal(char **endptr, double *res)
{
	double		fraction;
	const int	precision = 15;
	int			decimal;

	(*endptr)++;
	fraction = 1.0;
	decimal = 0;
	while (ft_isdigit(**endptr))
	{
		if (decimal++ <= precision)
		{
			fraction /= 10.0;
			*res += (**endptr - '0') * fraction;
		}
		(*endptr)++;
	}
}

/**
 * @brief Convert a string to a double.
 * 
 * @param nptr The string to convert.
 * @param endptr A pointer to a pointer to a character.
 * @return double The converted double.
 * @return NaN if the string is not a valid double or if it overflows.
 * @note endptr is set to the first character after the number in the string.
 */
double	ft_strtod(const char *nptr, char **endptr)
{
	double			res;
	int				sign;
	const double	nan = 0.0 / 0.0;

	if (!nptr || !endptr)
		return (nan);
	*endptr = (char *)nptr;
	res = 0.0;
	sign = 1;
	while (ft_isspace(**endptr))
		(*endptr)++;
	if (**endptr == '+' || **endptr == '-')
		if (*(*endptr)++ == '-')
			sign = -1;
	while (ft_isdigit(**endptr))
	{
		if (res > (DBL_MAX - (**endptr - '0')) / 10.0)
			return (nan);
		res = res * 10.0 + *(*endptr)++ - '0';
	}
	if (**endptr == '.')
		get_decimal(endptr, &res);
	if (**endptr == 'e' || **endptr == 'E')
		get_exponent(endptr, &res, nan);
	return (res * sign);
}
