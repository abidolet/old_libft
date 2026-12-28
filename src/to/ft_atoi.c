/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:12:57 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 09:11:32 by abidolet         ###   ########.fr       */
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
	return (ft_strtoi(nptr, (char **)&nptr));
}
