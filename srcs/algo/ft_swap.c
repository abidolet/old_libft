/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 17:15:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 18:51:14 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/algo.h"
#include "libft/mem.h"

void	ft_swap(void *a, void *b, size_t size)
{
	unsigned char	tmp[256];
	unsigned char	*p1;
	unsigned char	*p2;
	size_t			chunk;

	if (!a || !b || size == 0)
		return ;
	p1 = (unsigned char *)a;
	p2 = (unsigned char *)b;
	while (size > 0)
	{
		if (size < sizeof(tmp))
			chunk = size;
		else
			chunk = sizeof(tmp);
		ft_memmove(tmp, p1, chunk);
		ft_memmove(p1, p2, chunk);
		ft_memmove(p2, tmp, chunk);
		p1 += chunk;
		p2 += chunk;
		size -= chunk;
	}
}
