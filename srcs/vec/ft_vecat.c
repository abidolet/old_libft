/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:54:59 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"

/**
 * @brief Returns a pointer to the element at the specified index in the vector.
 * 
 * @param vec The vector to access.
 * @param index The index of the element to return.
 * @return void* A pointer to the element, NULL if the index is out of bounds.
 */
void	*ft_vecat(t_vector *vec, size_t index)
{
	const char	*data = (const char *)vec->data;

	if (!vec || index >= vec->size)
		return (NULL);
	return ((void *)(data + index * vec->elt_size));
}
