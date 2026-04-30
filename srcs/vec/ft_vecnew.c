/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:02:34 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:21:02 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stdlib.h>

/**
 * @brief Creates a new vector.
 * 
 * @param elt_size The size of each element in the vector.
 * @param del A function pointer to a destructor function for the elements.
 * @return t_vector* A pointer to the newly created vector.
 * @return NULL If memory allocation fails.
 * @note If the element destructor is not needed, del can be set to NULL.
 */
t_vector	*ft_vecnew(size_t elt_size, void (*del)(void *))
{
	t_vector	*vec;

	vec = malloc(sizeof(t_vector));
	if (!vec)
		return (NULL);
	ft_vecinit(vec, elt_size, del);
	return (vec);
}
