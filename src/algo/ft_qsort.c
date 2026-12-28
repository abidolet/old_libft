/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_qsort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 17:14:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:04:17 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"
#include <stddef.h>

/**
 * @brief Partitions the array around its middle element (Lomuto's scheme).
 * @internal
 * @param algo	Struct containing the array information and comparison function.
 * @return size_t The final index of the pivot.
 * @note The pivot is moved to the last slot so its address stays fixed.
 */
static size_t	partition(t_algo algo)
{
	char	*base;
	char	*pivot;
	size_t	i;
	size_t	j;

	base = (char *)algo.base;
	pivot = base + ((algo.n - 1) * algo.size);
	ft_swap(base + ((algo.n / 2) * algo.size), pivot, algo.size);
	i = 0;
	j = 0;
	while (j < algo.n - 1)
	{
		if (algo.cmp(base + (j * algo.size), pivot) < 0)
		{
			ft_swap(base + (i * algo.size), base + (j * algo.size), algo.size);
			i++;
		}
		j++;
	}
	ft_swap(base + (i * algo.size), pivot, algo.size);
	return (i);
}

/**
 * @brief Sorts the two parts around the pivot at index p.
 * @internal
 * @param algo	Array information; left on the larger part to sort.
 * @param p		Final index of the pivot.
 * @note Recurses on the smaller part and leaves the larger one to the caller.
 */
static void	sort_parts(t_algo *algo, size_t p)
{
	char	*base;
	size_t	n;

	base = (char *)algo->base;
	n = algo->n;
	if (p < n - p - 1)
	{
		algo->n = p;
		ft_qsort(*algo);
		algo->base = base + ((p + 1) * algo->size);
		algo->n = n - p - 1;
	}
	else
	{
		algo->base = base + ((p + 1) * algo->size);
		algo->n = n - p - 1;
		ft_qsort(*algo);
		algo->base = base;
		algo->n = p;
	}
}

/**
 * @brief Sorts an array using the quicksort algorithm.
 * 
 * @param algo	Struct containing the array information and comparison function.
 * @note Recurses on the smaller part and loops on the larger one.
 */
void	ft_qsort(t_algo algo)
{
	if (!algo.base || algo.size == 0 || algo.n <= 1 || !algo.cmp)
		return ;
	while (algo.n > 1)
		sort_parts(&algo, partition(algo));
}
