/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapfind.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:11:08 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 12:25:09 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"

t_pair	*ft_mapfind(t_map *map, void *key)
{
	t_rbn	*node;
	t_pair	dummy;

	if (!map || !map->tree || !key)
		return (NULL);
	dummy.key = key;
	node = ft_rbtfind(map->tree, &dummy);
	if (ft_rbnis_nil(node))
		return (NULL);
	return ((t_pair *)ft_rbnget_data(node));
}
