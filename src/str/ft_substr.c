/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 22:28:44 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 22:28:44 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include "libft/math.h"
#include <stddef.h>

/**
 * @brief Allocates and returns a substring from the given string.
 * 
 * @param s The original string from which to create the substring.
 * @param start The index of the first character to include in the substring.
 * @param len The maximum number of characters to include in the substring.
 * @return char* A pointer to the new substring.
 * @return NULL if the input string is NULL or if memory allocation fails.
 */
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	size;

	if (!s)
		return (NULL);
	size = ft_strlen(s);
	if (start >= size)
		return (ft_strdup(""));
	len = ft_zumin(len, size - start);
	return (ft_strndup(s + start, len));
}
