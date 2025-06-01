/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtod.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 23:39:27 by abidolet          #+#    #+#             */
/*   Updated: 2025/06/01 12:30:21 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/is.h"
#include "libft/limits.h"
#include "libft/math.h"

static void	get_exponent(char **end, double *res)
{
	int				exponent;
	const int		max_exponent = 308;
	int				exp_sign;
	const double	nan = 0.0 / 0.0;
	double			power;

	exponent = 0;
	exp_sign = 1;
	if (**end == '+' || **end == '-')
		if (*(*end)++ == '-')
			exp_sign = -1;
	while (ft_isdigit(**end))
	{
		exponent = exponent * 10 + (*(*end)++ - '0');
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

static void	get_decimal(char **end, double *res)
{
	double			fraction;
	const int		precision = 15;
	int				decimal;

	(*end)++;
	fraction = 1.0;
	decimal = 0;
	while (ft_isdigit(**end) && decimal++ <= precision)
	{
		fraction /= 10.0;
		*res += (*(*end)++ - '0') * fraction;
	}
	if (**end == 'e' || **end == 'E')
	{
		(*end)++;
		get_exponent(end, res);
	}
}

double	ft_strtod(const char *nptr, char **end)
{
	double			res;
	int				sign;
	const double	nan = 0.0 / 0.0;

	if (!nptr || !end)
		return (nan);
	*end = (char *)nptr;
	res = 0.0;
	sign = 1;
	while (ft_isspace(**end))
		(*end)++;
	if (**end == '+' || **end == '-')
		if (*(*end)++ == '-')
			sign = -1;
	while (ft_isdigit(**end))
	{
		if (res > (DBL_MAX - (**end - '0')) / 10.0)
			return (nan);
		res = res * 10 + *(*end)++ - '0';
	}
	if (**end == '.')
		get_decimal(end, &res);
	return (res * sign);
}
