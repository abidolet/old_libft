/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_qsort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 17:14:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 17:28:05 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"

void	ft_qsort(
	void *base, size_t n, size_t size, int (*cmp)(const void *, const void *))
{
	char	*base_ptr;
	char	*pivot;
	size_t	i;
	size_t	j;

	if (!base || size == 0 || n <= 1 || !cmp)
		return ;
	base_ptr = (char *)base;
	pivot = base_ptr + (n / 2) * size;
	i = 0;
	j = n - 1;
	while (i <= j)
	{
		while (cmp(base_ptr + i * size, pivot) < 0)
			i++;
		while (cmp(base_ptr + j * size, pivot) > 0)
			j--;
		if (i <= j)
			ft_swap(base_ptr + size * i++, base_ptr + size * j--, size);
	}
	if (j > 0)
		ft_qsort(base_ptr, j + 1, size, cmp);
	if (i < n)
		ft_qsort(base_ptr + i * size, n - i, size, cmp);
}
