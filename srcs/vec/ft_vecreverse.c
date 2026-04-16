/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vecreverse.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:54:33 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 01:59:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/vec.h"
#include "libft/algo.h"

void	ft_vecreverse(t_vector *vec)
{
	size_t	i;
	size_t	j;

	if (!vec || vec->size <= 1)
		return ;
	i = 0;
	j = vec->size - 1;
	while (i < j)
	{
		ft_swap((char *)vec->data + i * vec->elt_size,
			(char *)vec->data + j * vec->elt_size, vec->elt_size);
		i++;
		j--;
	}
}
