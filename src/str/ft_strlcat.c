/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 20:48:06 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 20:48:06 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include <stddef.h>

/**
 * @brief Appends the string src to the end of dest.
 * 
 * @param dest The destination buffer where the content is to be appended.
 * @param src The string to be appended.
 * @param size The size of the destination buffer.
 * @return size_t The total length of the string they tried to create.
 */
size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	dest_size;
	size_t	src_size;

	if (!dest || !src)
		return (ft_strlen(src));
	dest_size = 0;
	while (dest_size < size && dest[dest_size])
		dest_size++;
	src_size = ft_strlen(src);
	if (size <= dest_size)
		return (size + src_size);
	dest += dest_size;
	while (*src && size-- > dest_size + 1)
		*dest++ = *src++;
	*dest = 0;
	return (dest_size + src_size);
}
