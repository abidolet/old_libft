/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recalloc.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 20:06:52 by abidolet          #+#    #+#             */
/*   Updated: 2025/05/31 23:27:38 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/mem.h"
#include <stdlib.h>

void	*ft_recalloc(void *ptr, size_t size)
{
	void	*res;

	if (!ptr)
		return (ft_calloc(size, 1));
	else if (size == 0)
	{
		free(ptr);
		return (NULL);
	}
	res = ft_calloc(size, 1);
	if (!res)
		return (NULL);
	ft_memcpy(res, ptr, size);
	free(ptr);
	return (res);
}
