/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:13:27 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:27:12 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"
#include <stdlib.h>

/**
 * @brief Extends the map container by inserting a new element, effectively increasing the container size by one.
 * 
 * @param map Pointer to the map.
 * @param key Key value to insert.
 * @param value Mapped value to insert.
 */
void	ft_mapinsert(t_map *map, void *key, void *value)
{
	t_pair	*pair;

	if (!map || !map->tree || !key || !value)
		return ;
	pair = malloc(sizeof(t_pair));
	if (!pair)
		return ;
	pair->key = key;
	pair->value = value;
	ft_rbtinsert(map->tree, pair);
}
