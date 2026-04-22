/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mapiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:14:22 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 10:15:33 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/map.h"

void	ft_mapiter(t_map *map, void (*f)(void *))
{
	if (!map || !map->tree || !f)
		return ;
	ft_rbtiter(map->tree, f);
}
