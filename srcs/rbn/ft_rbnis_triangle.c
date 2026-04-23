/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnis_triangle.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:41:20 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:34:52 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

/**
 * @brief Checks if a node and its parent form a triangle (one is a left child and the other is a right child).
 * 
 * @param rbn Pointer to the red-black tree node.
 * @return True if they form a triangle, otherwise false.
 */
bool	ft_rbnis_triangle(t_rbn *rbn)
{
	t_rbn	*parent;

	parent = ft_rbnget_parent(rbn);
	return ((ft_rbnis_left_child(rbn) && ft_rbnis_right_child(parent))
		|| (ft_rbnis_right_child(rbn) && ft_rbnis_left_child(parent)));
}
