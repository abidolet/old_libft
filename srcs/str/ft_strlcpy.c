/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 20:49:49 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 20:49:49 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"

/**
 * @brief Copies the string pointed to by src.
 * 
 * @param dest The destination buffer where the content is to be copied.
 * @param src The string to be copied.
 * @param size The size of the destination buffer.
 * @return size_t The length of the string they tried to create.
 */
size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	if (!dest || !src)
		return (ft_strlen(src));
	while (*src && --size)
		*dest++ = *src++;
	*dest = 0;
	return (ft_strlen(src));
}
