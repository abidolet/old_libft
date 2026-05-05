/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecassign.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:54:40 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/mem.h"

/**
 * @brief Assigns the contents of one vector to another.
 * 
 * @param dest The destination vector.
 * @param src The source vector.
 * @note dest is cleared first and takes src's elt_size; the elements are
 * copied bytewise and dest keeps its own del. If the allocation fails,
 * dest is left empty.
 */
void	ft_vecassign(t_vector *dest, t_vector *src)
{
	if (!dest || !src || dest == src)
		return ;
	ft_vecclear(dest);
	dest->elt_size = src->elt_size;
	if (!ft_vecreserve(dest, src->size))
		return ;
	if (src->size > 0)
		ft_memcpy(dest->data, src->data, src->size * src->elt_size);
	dest->size = src->size;
}
