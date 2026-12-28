/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 20:53:04 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:28:54 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include <stddef.h>

/**
 * @brief Calculates the length of a string.
 * 
 * @param str The string to calculate the length of.
 * @return size_t The length of the string.
 * @return 0 if the input string is NULL or empty.
 */
size_t	ft_strlen(const char *str)
{
	size_t	res;

	if (!str || !*str)
		return (0);
	res = 0;
	while (str[res])
		res++;
	return (res);
}
