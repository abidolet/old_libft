/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecback.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:57:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include <stddef.h>

/**
 * @brief Returns a pointer to the last element in the vector.
 * 
 * @param vec The vector to access.
 * @return void* A pointer to the last element, NULL if the vector is empty.
 */
void	*ft_vecback(t_vector *vec)
{
	if (!vec || vec->size == 0)
		return (NULL);
	return (ft_vecat(vec, vec->size - 1));
}
