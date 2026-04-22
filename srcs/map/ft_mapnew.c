/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:14:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 11:49:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"
#include <stdlib.h>

t_map	*ft_mapnew(int (*cmp)(const void *, const void *),
	void (*del_key)(void *), void (*del_value)(void *))
{
	t_map	*map;

	if (!cmp)
		return (NULL);
	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	map->tree = ft_rbtnew(cmp, NULL);
	if (!map->tree)
	{
		free(map);
		return (NULL);
	}
	map->del_key = del_key;
	map->del_value = del_value;
	return (map);
}
