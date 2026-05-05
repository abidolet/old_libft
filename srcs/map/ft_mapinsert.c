/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:13:27 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 09:10:01 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"
#include <stdlib.h>

/**
 * @brief Replace the value of an existing pair in place.
 * 
 * @param map	Pointer to the map.
 * @param pair	The existing pair.
 * @param key	The key that was passed to insert.
 * @param value	The new value.
 */
static void	update_pair(t_map *map, t_pair *pair, void *key, void *value)
{
	if (map->del_value && pair->value != value)
		map->del_value(pair->value);
	pair->value = value;
	if (map->del_key && pair->key != key)
		map->del_key(key);
}

/**
 * @brief Insert an element into the map or modify the value if the key exists.
 * 
 * @param map Pointer to the map.
 * @param key Key value to insert.
 * @param value Mapped value to insert.
 * @return true on success, false if the arguments are invalid or if an
 * allocation failed.
 * @note If the key already exists, the stored value is replaced in place (the
 * old one is released with del_value if set and different) and the passed key
 * is released with del_key if set and different from the stored one.
 * @note On failure the map is left intact and the caller keeps ownership of
 * key and value.
 */
bool	ft_mapinsert(t_map *map, void *key, void *value)
{
	t_pair	*pair;
	t_pair	dummy;
	t_rbn	*node;

	if (!map || !map->tree || !key || !value)
		return (false);
	dummy.key = key;
	node = ft_rbtfind(map->tree, &dummy);
	if (!ft_rbnis_nil(node))
	{
		update_pair(map, (t_pair *)ft_rbnget_data(node), key, value);
		return (true);
	}
	pair = malloc(sizeof(t_pair));
	if (!pair)
		return (false);
	pair->key = key;
	pair->value = value;
	if (ft_rbtinsert(map->tree, pair))
		return (true);
	free(pair);
	return (false);
}
