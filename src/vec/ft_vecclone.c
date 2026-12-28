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
#include "libft/mem.h"
#include <stdlib.h>

/**
 * @brief Creates a shallow copy of the given vector.
 * 
 * @param vec The vector to clone.
 * @return t_vector* A pointer to the newly cloned vector.
 * @return NULL If the input vector is NULL or if memory allocation fails.
 * @note The elements are copied bytewise: the clone shares them with the
 * original and does not own them, so its del is NULL.
 */
t_vector	*ft_vecclone(t_vector *vec)
{
	t_vector	*clone;

	if (!vec)
		return (NULL);
	clone = ft_vecnew(vec->elt_size, NULL);
	if (!clone)
		return (NULL);
	if (!ft_vecreserve(clone, vec->size))
	{
		free(clone);
		return (NULL);
	}
	if (vec->size > 0)
		ft_memcpy(clone->data, vec->data, vec->size * vec->elt_size);
	clone->size = vec->size;
	return (clone);
}
