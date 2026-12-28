/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 22:58:53 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 16:24:46 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include <stddef.h>

/**
 * @brief Copies the string pointed to by src, including the null byte.
 * 
 * @param dest The destination buffer where the content is to be copied.
 * @param src The string to be copied.
 * @return char* A pointer to the destination string dest.
 */
char	*ft_strcpy(char *dest, const char *src)
{
	size_t	size_src;

	if (!dest || !src)
		return (0);
	size_src = ft_strlen(src) + 1;
	while (size_src--)
		dest[size_src] = src[size_src];
	return (dest);
}
