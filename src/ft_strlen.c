/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:51:16 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/28 14:55:39 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "str/str.h"

/**
 * @brief Calculates the length of a string.
 *
 * @param s The string to measure.
 * @return int The number of characters before the terminating NUL.
 */
int	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
