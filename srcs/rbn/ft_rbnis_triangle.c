/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnis_triangle.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:41:20 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 15:42:40 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

bool	ft_rbnis_triangle(t_rbn *rbn)
{
	t_rbn	*parent;

	parent = ft_rbnget_parent(rbn);
	return ((ft_rbnis_left_child(rbn) && ft_rbnis_right_child(parent))
		|| (ft_rbnis_right_child(rbn) && ft_rbnis_left_child(parent)));
}
