/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecfind_sorted.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:20:24 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 11:21:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/algo.h"

ssize_t	ft_vecfind_sorted(t_vector *vec, const void *key,
	int (*cmp)(const void *, const void *))
{
	if (!vec || !key || !cmp)
		return (-1);
	return (ft_binary_search((t_algo)
	{
		vec->data,
		vec->size,
		vec->elt_size,
		cmp
	}, key));
}
