/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtol.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 11:41:13 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 18:38:02 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/is.h"
#include "limits.h"

/**
 * @brief Check if the result of the conversion will underflow.
 * 
 * @param res The current result of the conversion.
 * @param sign The sign of the number being converted.
 * @param digit The next digit to be added to the result.
 * @return true if the conversion underflow.
 * @return false if the conversion will not underflow.
 */
static bool	underflow(long res, int sign, int digit)
{
	const static long	limit_div = INT_MIN / 10;
	const static long	limit_mod = -(INT_MIN % 10);

	return (sign == 1 && (res < limit_div
			|| (res == limit_div && digit > limit_mod)));
}

/**
 * @brief Check if the result of the conversion will overflow.
 * 
 * @param res The current result of the conversion.
 * @param sign The sign of the number being converted.
 * @param digit The next digit to be added to the result.
 * @return true if the conversion overflow.
 * @return false if the conversion will not overflow.
 */
static bool	overflow(long res, int sign, int digit)
{
	const static long	limit_div = INT_MIN / 10;
	const static long	limit_mod = -(INT_MIN % 10) - 1;

	return (sign == -1 && (res < limit_div
			|| (res == limit_div && digit > limit_mod)));
}

/**
 * @brief Convert a string to an long.
 * 
 * @param nptr The string to convert.
 * @param endptr A pointer to a pointer to a character.
 * @return long The converted long.
 * @return -1 if the string is not a valid long or if it overflows.
 * @note endptr is set to the first character after the number in the string.
 */
long	ft_strtol(const char *nptr, char **endptr)
{
	long	res;
	int		sign;
	int		digit;

	if (!nptr || !endptr)
		return (-1);
	*endptr = (char *)nptr;
	res = 0;
	sign = -1;
	while (ft_isspace(**endptr))
		(*endptr)++;
	if (**endptr == '-' || **endptr == '+')
		if (*(*endptr)++ == '-')
			sign = 1;
	while (ft_isdigit(**endptr))
	{
		digit = *(*endptr)++ - '0';
		if (overflow(res, sign, digit) || underflow(res, sign, digit))
			return (-1);
		res = res * 10 - digit;
	}
	return (res * sign);
}
