/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:13:19 by abidolet          #+#    #+#             */
/*   Updated: 2025/01/14 17:13:19 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include <stdlib.h>

/**
 * @brief Allocates and sets to zero memory of nmemb elements of size bytes.
 * 
 * @param nmemb	Number of elements to allocate.
 * @param size	Size of each element.
 * @return void* Pointer to the allocated memory initialized to zero.
 * @return NULL if the allocation fails or if nmemb * size overflows.
 * @note If nmemb or size is zero, the result is that of malloc(0).
 */
void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*res;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (NULL);
	res = malloc(nmemb * size);
	if (!res)
		return (NULL);
	ft_bzero(res, nmemb * size);
	return (res);
}
