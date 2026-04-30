/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:12:57 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:16:12 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"

/**
 * @brief Convert a string to an integer.
 * 
 * @param nptr The string to convert.
 * @return int The converted integer.
 * @return -1 if the string is not a valid integer or if it overflows.
 */
int	ft_atoi(const char *nptr)
{
	char	*endptr;

	return (ft_strtoi(nptr, &endptr));
}
