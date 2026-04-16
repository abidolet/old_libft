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

ssize_t	ft_vecfind(t_vector *vec, const void *key,
	int (*cmp)(const void *, const void *))
{
	size_t		i;
	const char	*data;

	if (!vec || !key || !cmp)
		return (-1);
	data = (const char *)vec->data;
	i = 0;
	while (i < vec->size)
	{
		if (!cmp(data + i * vec->elt_size, key))
			return ((ssize_t)i);
		i++;
	}
	return (-1);
}
