/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:22:11 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 10:43:01 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"

void	ft_reverse(t_algo algo, size_t begin, size_t end)
{
	char	*base;

	if (!algo.base || algo.size == 0 || algo.n <= 1 || begin >= end)
		return ;
	base = (char *)algo.base;
	while (begin < end)
	{
		ft_swap(base + begin * algo.size, base + end * algo.size, algo.size);
		begin++;
		end--;
	}
}
