/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecremove_if.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 02:23:30 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:22:14 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Moves the kept element at read down to write.
 * @internal
 * @param vec	The vector.
 * @param data	The vector's storage.
 * @param read	Index of the kept element.
 * @param write	Destination index.
 */
static void	keep(t_vector *vec, char *data, size_t read, size_t write)
{
	if (read != write)
		ft_memmove(data + (write * vec->elt_size),
			data + (read * vec->elt_size), vec->elt_size);
}

/**
 * @brief Removes all elements from the vector based on the cmp function.
 * 
 * @param vec The vector from which to remove elements.
 * @param cmp The function that returns non-zero for the elements to remove.
 * @note Removed elements are passed to the vector's del, if any.
 */
void	ft_vecremove_if(t_vector *vec, int (*cmp)(void *))
{
	size_t	read;
	size_t	write;
	char	*data;

	if (!vec || !cmp)
		return ;
	read = 0;
	write = 0;
	data = (char *)vec->data;
	while (read < vec->size)
	{
		if (!cmp(data + (read * vec->elt_size)))
			keep(vec, data, read, write++);
		else if (vec->del)
			vec->del(data + (read * vec->elt_size));
		read++;
	}
	vec->size = write;
}
