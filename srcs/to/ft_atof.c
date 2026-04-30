/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atof.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:14:19 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"

/**
 * @brief Convert a string to a float.
 * 
 * @param nptr The string to convert.
 * @return float The converted float.
 */
float	ft_atof(const char *nptr)
{
	char	*endptr;

	return (ft_strtof(nptr, &endptr));
}
