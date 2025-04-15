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

#include "str.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	size_src;

	size_src = ft_strlen(src);
	if (!size)
		return (size_src);
	while (*src && --size)
		*dest++ = *src++;
	*dest = 0;
	return (size_src);
}
