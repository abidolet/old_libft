/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 21:51:52 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 21:51:52 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"

/**
 * @brief Locates the last occurrence of c in the given string.
 * 
 * @param s The string to search in.
 * @param c The character to search for.
 * @return char* A pointer to the last occurrence.
 * @return NULL if the character is not found or if the input string is NULL.
 */
char	*ft_strrchr(const char *s, int c)
{
	char	*res;

	if (!s)
		return (0);
	res = 0;
	while (*s)
	{
		if (*s == (char)c)
			res = (char *)s;
		s++;
	}
	if (s && *s == (char)c)
		return ((char *)s);
	return (res);
}
