/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecreserve.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:04:33 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:23:33 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include "libft/vec.h"
#include "libft/limits.h"
#include <stdlib.h>

/**
 * @brief Reserves memory for at least new_capacity elements in the vector.
 * 
 * @param vec The vector for which to reserve memory.
 * @param new_capacity The number of elements for which to reserve memory.
 * @return true If memory was successfully reserved.
 * @return false If memory allocation failed or the size overflows.
 * @note On failure the vector is left untouched.
 */
bool	ft_vecreserve(t_vector *vec, size_t new_capacity)
{
	void	*new_data;

	if (!vec)
		return (false);
	if (new_capacity > vec->capacity)
	{
		if (vec->elt_size == 0 || new_capacity > SIZE_MAX / vec->elt_size)
			return (false);
		new_data = malloc(vec->elt_size * new_capacity);
		if (!new_data)
			return (false);
		if (vec->data)
		{
			ft_memcpy(new_data, vec->data, vec->size * vec->elt_size);
			free(vec->data);
		}
		vec->data = new_data;
		vec->capacity = new_capacity;
	}
	return (true);
}
