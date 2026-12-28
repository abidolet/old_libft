/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecinit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:02:34 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Initializes a vector structure.
 * 
 * @param vec The vector structure to initialize.
 * @param elt_size The size of each element in the vector.
 * @param del The delete function for each element.
 * @note You need to allocate the vector on the stack or use ft_vecnew.
 */
void	ft_vecinit(t_vector *vec, size_t elt_size, void (*del)(void *))
{
	if (!vec)
		return ;
	ft_bzero(vec, sizeof(t_vector));
	vec->elt_size = elt_size;
	vec->del = del;
}
