/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecerase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:01:44 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Removes the element at the specified index from the vector.
 * 
 * @param vec The vector from which to remove the element.
 * @param index The index of the element to remove.
 */
void	ft_vecerase(t_vector *vec, size_t index)
{
	char	*data;
	void	*dest;
	void	*src;
	size_t	n;

	if (!vec || index >= vec->size)
		return ;
	data = (char *)vec->data;
	if (vec->del)
		vec->del(data + (index * vec->elt_size));
	dest = (void *)(data + (index * vec->elt_size));
	src = (void *)(data + ((index + 1) * vec->elt_size));
	n = (vec->size - index - 1) * vec->elt_size;
	ft_memmove(dest, src, n);
	vec->size--;
}
