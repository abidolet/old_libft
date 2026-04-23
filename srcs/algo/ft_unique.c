/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unique.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:44:50 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 11:26:11 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"
#include "libft/mem.h"

ssize_t	ft_unique(t_algo algo)
{
	size_t	i;
	size_t	k;
	char	*base;

	if (!algo.base || algo.size == 0 || !algo.cmp)
		return (-1);
	if (algo.n <= 1)
		return ((ssize_t)algo.n);
	i = 1;
	k = 0;
	base = (char *)algo.base;
	while (i < algo.n)
	{
		if (algo.cmp(base + i * algo.size, base + k * algo.size) != 0)
		{
			k++;
			if (i != k)
				ft_memcpy(base + k * algo.size, base + i * algo.size,
					algo.size);
		}
		i++;
	}
	return ((ssize_t)(k + 1));
}
