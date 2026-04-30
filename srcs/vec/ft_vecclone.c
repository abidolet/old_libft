/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecclone.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 02:20:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:31:08 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"

/**
 * @brief Creates a deep copy of the given vector, including its elements.
 * 
 * @param vec The vector to clone.
 * @return t_vector* A pointer to the newly cloned vector.
 * @return NULL If the input vector is NULL or if memory allocation fails.
 */
t_vector	*ft_vecclone(t_vector *vec)
{
	t_vector	*clone;

	if (!vec)
		return (NULL);
	clone = ft_vecnew(vec->elt_size, vec->del);
	if (!clone)
		return (NULL);
	ft_vecreserve(clone, vec->capacity);
	if (!clone->data && vec->capacity > 0)
	{
		free(clone);
		return (NULL);
	}
	if (vec->size > 0)
		ft_memcpy(clone->data, vec->data, vec->size * vec->elt_size);
	clone->size = vec->size;
	return (clone);
}
