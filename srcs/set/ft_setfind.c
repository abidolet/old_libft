/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setfind.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:19:15 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 08:46:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

ssize_t	ft_setfind(t_set *set, void *data)
{
	t_rbn	*node;
	ssize_t	res;

	if (!set || !set->tree)
		return (-1);
	node = ft_rbtmin(set->tree);
	res = 0;
	while (!ft_rbnis_nil(node))
	{
		if (set->tree->cmp(node->data, data) == 0)
			return (res);
		node = ft_rbnnext(node);
		res++;
	}
	return (-1);
}
