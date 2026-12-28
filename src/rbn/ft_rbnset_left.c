/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnset_left.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 20:27:24 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 10:32:30 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"
/**
 * @brief Set the left child of a node
 * 
 * @param parent The node to set left child for
 * @param child The new left child node
 */
void	ft_rbnset_left(t_rbn *parent, t_rbn *child)
{
	parent->node.left = &child->node;
	if (!ft_rbnis_nil(child))
		ft_rbnset_parent(child, parent);
}
