/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atof.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 09:14:03 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"

/**
 * @brief Convert a string to a float.
 * 
 * @param nptr The string to convert.
 * @return float The converted float.
 * @return nan if the string is not a valid float or if it overflows.
 */
float	ft_atof(const char *nptr)
{
	return (ft_strtof(nptr, (char **)&nptr));
}
