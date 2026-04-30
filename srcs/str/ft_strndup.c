/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strndup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 23:37:34 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:29:35 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include "libft/math.h"
#include <stdlib.h>

/**
 * @brief Duplicates up to n characters in a newly allocated string.
 * 
 * @param s The input string.
 * @param n The maximum number of characters to duplicate.
 * @return char* A pointer to the new string.
 * @return NULL if the input string is NULL or if memory allocation fails.
 */
char	*ft_strndup(const char *s, size_t n)
{
	char	*res;

	if (!s)
		return (NULL);
	n = ft_zumin(ft_strlen(s), n) + 1;
	res = malloc(n);
	if (!res)
		return (NULL);
	ft_strlcpy(res, s, n);
	return (res);
}
