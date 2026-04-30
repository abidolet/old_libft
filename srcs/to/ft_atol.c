/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 20:41:40 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:15:35 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"

/**
 * @brief Convert a string to a long integer.
 * 
 * @param nptr The string to convert.
 * @return long The converted long integer.
 * @return -1 if the string is not a valid long integer or if it overflows.
 */
long	ft_atol(const char *nptr)
{
	char	*endptr;

	return (ft_strtol(nptr, &endptr));
}
