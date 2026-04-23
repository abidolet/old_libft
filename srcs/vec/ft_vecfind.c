/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecfind.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 01:30:37 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/algo.h"

ssize_t	ft_vecfind(t_vector *vec, const void *key,
	int (*cmp)(const void *, const void *))
{
	if (!vec || !key || !cmp)
		return (-1);
	return (ft_linear_search((t_algo)
	{
		vec->data,
		vec->size,
		vec->elt_size,
		cmp
	}, key));
}
