/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecmerge.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 02:26:08 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:18:47 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include "libft/limits.h"
#include <stdlib.h>

/**
 * @brief Merge the second vector into the first.
 * 
 * @param a The first vector.
 * @param b The second vector.
 * @return t_vector* The merged vector.
 * @return NULL If the vectors are incompatible or if memory allocation fails.
 * @note The elements are copied bytewise: the result shares them with a and
 * b and does not own them, so its del is NULL.
 */
t_vector	*ft_vecmerge(t_vector *a, t_vector *b)
{
	t_vector	*res;

	if (!a || !b || a->elt_size != b->elt_size
		|| a->size > SIZE_MAX - b->size)
		return (NULL);
	res = ft_vecnew(a->elt_size, NULL);
	if (!res)
		return (NULL);
	if (!ft_vecreserve(res, a->size + b->size))
	{
		free(res);
		return (NULL);
	}
	if (a->size > 0)
		ft_memcpy(res->data, a->data, a->size * a->elt_size);
	if (b->size > 0)
		ft_memcpy((char *)res->data + (a->size * a->elt_size), b->data,
			b->size * b->elt_size);
	res->size = a->size + b->size;
	return (res);
}
