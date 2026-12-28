/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 20:23:55 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 20:23:55 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"

/**
 * @brief Finds the first occurrence of a character in a string.
 * 
 * @param s The input string.
 * @param c The character to search for.
 * @return char* A pointer to the first occurrence.
 * @return NULL if the character is not found or if the input string is NULL.
 */
char	*ft_strchr(const char *s, int c)
{
	while (s && *s != (char)c)
		if (!*s++)
			return (0);
	return ((char *)s);
}
