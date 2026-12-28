/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecunique.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:12:10 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:26:31 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Removes duplicate elements from a sorted vector in place.
 * 
 * @param vec The sorted vector from which to remove duplicates.
 * @param cmp The comparison function to use for identifying duplicates.
 * @note Each dropped duplicate is passed to the vector's del, if any.
 */
void	ft_vecunique(t_vector *vec, int (*cmp)(const void *, const void *))
{
	size_t	i;
	size_t	k;
	char	*data;

	if (!vec || !cmp || vec->elt_size == 0 || vec->size <= 1)
		return ;
	data = (char *)vec->data;
	i = 1;
	k = 0;
	while (i < vec->size)
	{
		if (cmp(data + (i * vec->elt_size), data + (k * vec->elt_size)) != 0)
		{
			k++;
			if (i != k)
				ft_memcpy(data + (k * vec->elt_size),
					data + (i * vec->elt_size), vec->elt_size);
		}
		else if (vec->del)
			vec->del(data + (i * vec->elt_size));
		i++;
	}
	vec->size = k + 1;
}
