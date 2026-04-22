/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setcontains.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:16:39 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 19:32:59 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

bool	ft_setcontains(t_set *set, void *data)
{
	if (!set || !set->tree)
		return (false);
	return (!ft_rbnis_nil(ft_rbtfind(set->tree, data)));
}
