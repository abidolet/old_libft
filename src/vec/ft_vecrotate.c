/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecrotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:16:54 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 17:25:05 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/algo.h"
#include <stddef.h>

/**
 * @brief Rotate a vector to the left or right by k positions.
 * 
 * @param vec The vector to rotate.
 * @param k The number of positions to rotate the vector.
 * @param direction The direction to rotate the vector.
 * @note Use -1 for left rotation and 1 for right rotation.
 */
void	ft_vecrotate(t_vector *vec, size_t k, int direction)
{
	if (!vec)
		return ;
	ft_rotate((t_algo)
	{
		vec->data,
		vec->size,
		vec->elt_size,
		NULL,
	}, k, direction);
}
