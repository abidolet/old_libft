/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecshrink_to_fit.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:05:42 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 02:30:58 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include "libft/vec.h"
#include <stdlib.h>

void	ft_vecshrink_to_fit(t_vector *vec)
{
	void	*new_data;

	if (!vec)
		return ;
	if (vec->capacity > vec->size)
	{
		if (vec->size == 0)
			new_data = NULL;
		else
		{
			new_data = malloc(vec->elt_size * vec->size);
			if (!new_data)
			{
				ft_vecclear(vec);
				return ;
			}
			ft_memcpy(new_data, vec->data, vec->elt_size * vec->size);
		}
		free(vec->data);
		vec->data = new_data;
		vec->capacity = vec->size;
	}
}
