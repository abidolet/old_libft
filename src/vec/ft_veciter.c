/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_veciter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 02:17:56 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 16:55:08 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include <stddef.h>

/**
 * @brief Applies the function f to each element of the vector vec.
 * 
 * @param vec The vector to iterate over.
 * @param f The function to apply to each element.
 */
void	ft_veciter(t_vector *vec, void (*f)(void *))
{
	char	*data;
	size_t	i;

	if (!vec || !f)
		return ;
	data = (char *)vec->data;
	i = 0;
	while (i < vec->size)
	{
		f(data + (i * vec->elt_size));
		i++;
	}
}
