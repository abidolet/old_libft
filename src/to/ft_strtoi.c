/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtoi.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/10 15:41:19 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 09:11:57 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/is.h"
#include "libft/const.h"
#include "libft/limits.h"

/**
 * @brief Check if the next digit makes the conversion out of range.
 * 
 * @param res The current result of the conversion (accumulated negative).
 * @param sign The sign of the number being converted.
 * @param digit The next digit to be added to the result.
 * @return true if the conversion would overflow or underflow.
 * @return false if the digit can be added.
 */
static bool	out_of_range(int res, int sign, int digit)
{
	int	limit_div;
	int	limit_mod;

	limit_div = INT_MIN / BASE;
	limit_mod = -(INT_MIN % BASE) - (sign == -1);
	return (res < limit_div || (res == limit_div && digit > limit_mod));
}

/**
 * @brief Skip the remaining digits of a number that cannot be represented.
 * 
 * @param endptr A pointer to a pointer to a character.
 * @return -1 always, the error value of the conversion.
 */
static int	skip_digits(char **endptr)
{
	while (ft_isdigit(**endptr))
		(*endptr)++;
	return (-1);
}

/**
 * @brief Read the optional whitespace and sign before a number.
 * 
 * @param endptr A pointer to a pointer to a character.
 * @return int 1 if the number is negative, -1 otherwise (the digits are
 * accumulated as negative values).
 */
static int	read_sign(char **endptr)
{
	int	sign;

	sign = -1;
	while (ft_isspace(**endptr))
		(*endptr)++;
	if (**endptr == '-' || **endptr == '+')
	{
		if (**endptr == '-')
			sign = 1;
		(*endptr)++;
	}
	return (sign);
}

/**
 * @brief Accumulate the digits of a number.
 * 
 * @param endptr A pointer to a pointer to a character.
 * @param sign The sign returned by read_sign.
 * @return int The value, -1 if it cannot be represented.
 */
static int	read_digits(char **endptr, int sign)
{
	int	res;
	int	digit;

	res = 0;
	while (ft_isdigit(**endptr))
	{
		digit = *(*endptr)++ - '0';
		if (out_of_range(res, sign, digit))
			return (skip_digits(endptr));
		res = (res * BASE) - digit;
	}
	return (res * sign);
}

/**
 * @brief Convert a string to an integer.
 * 
 * @param nptr The string to convert.
 * @param endptr A pointer to a pointer to a character.
 * @return int The converted integer.
 * @return -1 if the string is not a valid integer or if it overflows.
 * @note endptr is set to the first character after the number in the string,
 * even on overflow (all the digits are consumed).
 * @note If no digit was found, endptr is set to nptr.
 */
int	ft_strtoi(const char *nptr, char **endptr)
{
	int		res;
	int		sign;
	char	*start;

	if (!nptr || !endptr)
		return (-1);
	*endptr = (char *)nptr;
	sign = read_sign(endptr);
	start = *endptr;
	res = read_digits(endptr, sign);
	if (*endptr == start)
	{
		*endptr = (char *)nptr;
		return (-1);
	}
	return (res);
}
