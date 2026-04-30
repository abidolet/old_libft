/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atod.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 23:39:27 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:15:59 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"

/**
 * @brief Convert a string to a double.
 * 
 * @param nptr The string to convert.
 * @return double The converted double.
 * @return nan if the string is not a valid double or if it overflows.
 */
double	ft_atod(const char *nptr)
{
	char	*endptr;

	return (ft_strtod(nptr, &endptr));
}
