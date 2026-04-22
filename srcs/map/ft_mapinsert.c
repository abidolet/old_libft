/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:13:27 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 12:25:57 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"
#include <stdlib.h>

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
