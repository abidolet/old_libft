/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 20:06:52 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:27:11 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include <stdlib.h>

/**
 * @brief Changes the size of the memory block pointed to by ptr to size bytes.
 * 
 * @param ptr Pointer to a memory block previously allocated with malloc, calloc or realloc. If ptr is NULL, a new block is allocated and a pointer to it is returned by the function.
 * @param size New size for the memory block, in bytes. If size is 0 and ptr is not NULL, the memory block pointed to by ptr is deallocated and a NULL pointer is returned.
 * @return void* A pointer to the reallocated memory block, which may be either the same as the ptr argument or a new location.
 */
void	*ft_realloc(void *ptr, size_t size)
{
	void	*res;

	if (!ptr)
		return (malloc(size));
	else if (size == 0)
	{
		free(ptr);
		return (NULL);
	}
	res = malloc(size);
	if (!res)
		return (NULL);
	ft_memcpy(res, ptr, size);
	free(ptr);
	return (res);
}
