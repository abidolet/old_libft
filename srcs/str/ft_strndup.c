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
#include "libft/mem.h"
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
	size_t	len;

	if (!s)
		return (NULL);
	len = 0;
	while (len < n && s[len])
		len++;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	ft_memcpy(res, s, len);
	res[len] = '\0';
	return (res);
}
