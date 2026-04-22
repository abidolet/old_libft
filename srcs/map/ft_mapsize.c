/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:14:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 10:14:56 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"

size_t	ft_mapsize(t_map *map)
{
	if (!map || !map->tree)
		return (0);
	return (ft_rbtsize(map->tree));
}
