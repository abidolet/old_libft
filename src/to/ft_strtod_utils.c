/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtod_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 10:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 10:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/is.h"
#include "libft/const.h"

/**
 * @brief Read a run of digits and accumulate them in the mantissa.
 * 
 * @param endptr A pointer to a pointer to a character.
 * @param num The number being built.
 * @param frac Non-zero if the digits are after the decimal point.
 * @note At most MAX_DIGITS significant digits are kept, the exponent is
 * adjusted so the value stays correct.
 */
static void	read_digits(char **endptr, t_num *num, int frac)
{
	while (ft_isdigit(**endptr))
	{
		if (num->held < MAX_DIGITS)
		{
			num->mant = (num->mant * BASE) + (unsigned long)(**endptr - '0');
			if (num->mant)
				num->held++;
			if (frac)
				num->exp10--;
		}
		else if (!frac)
			num->exp10++;
		num->seen++;
		(*endptr)++;
	}
}

/**
 * @brief Read an optional exponent part ("e", sign, digits).
 * 
 * @param endptr A pointer to a pointer to a character.
 * @return long The exponent (saturated to MAX_EXPONENT), 0 if there is none.
 * @note endptr is only moved if at least one digit follows the 'e'.
 */
static long	read_exponent(char **endptr)
{
	const char	*p;
	long		exponent;
	int			neg;

	if (**endptr != 'e' && **endptr != 'E')
		return (0);
	p = *endptr + 1;
	neg = (*p == '-');
	if (*p == '+' || *p == '-')
		p++;
	if (!ft_isdigit(*p))
		return (0);
	exponent = 0;
	while (ft_isdigit(*p))
	{
		if (exponent < MAX_EXPONENT)
			exponent = (exponent * BASE) + (*p - '0');
		p++;
	}
	*endptr = (char *)p;
	if (neg)
		return (-exponent);
	return (exponent);
}

/**
 * @brief Parse the decimal representation of a number.
 * 
 * @param nptr The string to parse.
 * @param endptr A pointer to a pointer to a character.
 * @param num The parsed mantissa and decimal exponent.
 * @return int The sign (1 or -1), 0 if no digit was found.
 * @note endptr is set to the first character after the number in the string,
 * or to nptr if no digit was found.
 */
int	ft_parse_num(const char *nptr, char **endptr, t_num *num)
{
	int	sign;

	*endptr = (char *)nptr;
	*num = (t_num){0, 0, 0, 0};
	sign = 1;
	while (ft_isspace(**endptr))
		(*endptr)++;
	if (**endptr == '-')
		sign = -1;
	if (**endptr == '+' || **endptr == '-')
		(*endptr)++;
	read_digits(endptr, num, 0);
	if (**endptr == '.')
	{
		(*endptr)++;
		read_digits(endptr, num, 1);
	}
	if (!num->seen)
	{
		*endptr = (char *)nptr;
		return (0);
	}
	num->exp10 += read_exponent(endptr);
	return (sign);
}
