/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecresize.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:05:06 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:22:52 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Resize the vector to the new size.
 * 
 * @param vec The vector to resize.
 * @param new_size The new size for the vector.
 * @return true If the vector was successfully resized.
 * @return false If the resizing failed.
 */
bool	ft_vecresize(t_vector *vec, size_t new_size)
{
	size_t	i;

	if (!vec)
		return (false);
	if (new_size > vec->size)
	{
		if (new_size > vec->capacity && !ft_vecreserve(vec, new_size))
			return (false);
		ft_bzero((char *)vec->data + (vec->size * vec->elt_size),
			(new_size - vec->size) * vec->elt_size);
	}
	else if (new_size < vec->size && vec->del)
	{
		i = new_size;
		while (i < vec->size)
		{
			vec->del((char *)vec->data + (i * vec->elt_size));
			i++;
		}
	}
	vec->size = new_size;
	return (true);
}
