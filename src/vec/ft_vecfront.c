/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecfront.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:02:07 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 16:52:42 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"

/**
 * @brief Returns a pointer to the first element of the vector.
 * 
 * @param vec The vector to access.
 * @return void* A pointer to the first element, NULL if the vector is empty.
 */
void	*ft_vecfront(t_vector *vec)
{
	return (ft_vecat(vec, 0));
}
