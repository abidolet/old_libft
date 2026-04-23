/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbttransplant.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:04:20 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:34:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

/**
 * @brief [Desc]
 * 
 * @param [param] [Desc]
 * @return [Return]
 */
void	ft_rbttransplant(t_rbt *tree, t_rbn *old, t_rbn *new)
{
	if (ft_rbnis_root(old))
		tree->root = new;
	else if (ft_rbnis_left_child(old))
		ft_rbnset_left(ft_rbnget_parent(old), new);
	else
		ft_rbnset_right(ft_rbnget_parent(old), new);
	ft_rbnset_parent(new, ft_rbnget_parent(old));
}
