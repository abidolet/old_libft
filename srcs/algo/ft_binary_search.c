/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_binary_search.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:18:26 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 11:06:53 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"

ssize_t	ft_binary_search(t_algo algo, const void *key)
{
	size_t	left;
	size_t	right;
	size_t	mid;
	char	*base;

	if (!algo.base || algo.size == 0 || !algo.cmp)
		return (-1);
	base = (char *)algo.base;
	left = 0;
	right = algo.n - 1;
	while (left <= right)
	{
		mid = left + (right - left) / 2;
		if (algo.cmp(base + mid * algo.size, key) == 0)
			return ((ssize_t)mid);
		else if (algo.cmp(base + mid * algo.size, key) < 0)
			left = mid + 1;
		else
			right = mid - 1;
	}
	return (-1);
}
