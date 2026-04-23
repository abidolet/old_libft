/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:22:39 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 10:52:18 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"

void	ft_rotate(t_algo algo, size_t k, int direction)
{
	if (!algo.base || algo.size == 0 || algo.n <= 1 || direction == 0)
		return ;
	k %= algo.n;
	if (k == 0)
		return ;
	if (direction < 0)
		k = algo.n - k;
	ft_reverse(algo, 0, algo.n - 1);
	ft_reverse(algo, 0, k - 1);
	ft_reverse(algo, k, algo.n - 1);
}
