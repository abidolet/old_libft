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
#include <stddef.h>

/**
 * @brief Copies the string pointed to by src.
 * 
 * @param dest The destination buffer where the content is to be copied.
 * @param src The string to be copied.
 * @param size The size of the destination buffer.
 * @return size_t The length of src (the string they tried to create).
 * @return 0 if src is NULL.
 * @note Nothing is written if dest is NULL or size is zero.
 */
size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	len;

	if (!src)
		return (0);
	len = ft_strlen(src);
	if (!dest || size == 0)
		return (len);
	while (*src && --size)
		*dest++ = *src++;
	*dest = 0;
	return (len);
}
