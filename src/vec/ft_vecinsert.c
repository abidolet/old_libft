/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecinsert.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:03:17 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include "libft/vec.h"
#include "libft/limits.h"
#include <stddef.h>

/**
 * @brief Grows the vector if it is full.
 * @internal
 * @param vec The vector to grow.
 * @return true If the vector has room for one more element.
 */
static bool	grow(t_vector *vec)
{
	size_t	n;

	if (vec->size < vec->capacity)
		return (true);
	n = 1;
	if (vec->capacity > 0)
	{
		if (vec->capacity > SIZE_MAX / 2)
			return (false);
		n = vec->capacity * 2;
	}
	return (ft_vecreserve(vec, n));
}

/**
 * @brief Inserts an element at a specified index in the vector.
 * 
 * @param vec The vector to insert into.
 * @param index The index at which to insert the element.
 * @param element The element to insert.
 * @return true If the element was inserted successfully.
 * @return false If the insertion failed.
 * @note element may point inside the vector itself.
 */
bool	ft_vecinsert(t_vector *vec, size_t index, void *element)
{
	char		*data;
	size_t		off;
	bool		inside;

	if (!vec || index > vec->size || !element)
		return (false);
	data = (char *)vec->data;
	inside = (data && (char *)element >= data
			&& (char *)element < data + (vec->size * vec->elt_size));
	off = 0;
	if (inside)
		off = (size_t)((char *)element - data);
	if (!grow(vec) || !vec->data)
		return (false);
	data = (char *)vec->data;
	if (inside)
		element = data + off + ((off >= index * vec->elt_size) * vec->elt_size);
	ft_memmove(data + ((index + 1) * vec->elt_size),
		data + (index * vec->elt_size),
		(vec->size - index) * vec->elt_size);
	ft_memcpy(data + (index * vec->elt_size), element, vec->elt_size);
	vec->size++;
	return (true);
}
