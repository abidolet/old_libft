/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecend.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:59:37 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include <stddef.h>

/**
 * @brief Returns a pointer to the element after the last element in the vector.
 * 
 * @param vec The vector to access.
 * @return void* A pointer to the last element + 1, NULL if the vector is empty.
 */
void	*ft_vecend(t_vector *vec)
{
	if (!vec || vec->size == 0)
		return (NULL);
	return ((char *)vec->data + (vec->size * vec->elt_size));
}
