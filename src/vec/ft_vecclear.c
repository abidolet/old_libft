/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecclear.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:57:43 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include <stdlib.h>

/**
 * @brief Clears the contents of a vector.
 * 
 * @param vec The vector to clear.
 * @note The elements are deleted and the storage freed; elt_size and del
 * are kept so the vector can be reused.
 */
void	ft_vecclear(t_vector *vec)
{
	char	*data;
	size_t	i;

	if (!vec || !vec->data)
		return ;
	data = (char *)vec->data;
	if (vec->del)
	{
		i = 0;
		while (i < vec->size)
		{
			vec->del(data + (i * vec->elt_size));
			i++;
		}
	}
	free(vec->data);
	vec->data = NULL;
	vec->size = 0;
	vec->capacity = 0;
}
