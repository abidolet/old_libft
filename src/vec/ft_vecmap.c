/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 01:34:08 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:18:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include <stdlib.h>

/**
 * @brief Create a vector by applying a function to each element.
 * 
 * @param vec The input vector to be mapped.
 * @param f The function to apply to each element of the vector.
 * @return t_vector* The vector resulting from applying f to each element of vec.
 * @return NULL If vec is NULL, f is NULL, or if a memory allocation fails.
 * @note f returns a pointer to elt_size bytes, which are copied into the new
 * vector. ft_vecmap does not free that pointer. The new vector uses vec's del.
 */
t_vector	*ft_vecmap(t_vector *vec, void *(*f)(void *))
{
	t_vector	*res;
	size_t		i;

	if (!vec || !f)
		return (NULL);
	res = ft_vecnew(vec->elt_size, vec->del);
	if (!res)
		return (NULL);
	if (!ft_vecreserve(res, vec->size))
	{
		free(res);
		return (NULL);
	}
	i = 0;
	while (i < vec->size)
	{
		if (!ft_vecpush_back(res, f((char *)vec->data + (i * vec->elt_size))))
		{
			ft_vecclear(res);
			free(res);
			return (NULL);
		}
		i++;
	}
	return (res);
}
