/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtfind.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 19:03:26 by abidolet          #+#    #+#             */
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
t_rbn	*ft_rbtfind(t_rbt *tree, const void *data)
{
	t_rbn	*current;
	int		cmp;

	current = tree->root;
	while (current != tree->nil)
	{
		cmp = tree->cmp(data, ft_rbnget_data(current));
		if (cmp == 0)
			break ;
		else if (cmp < 0)
			current = ft_rbnget_left(current);
		else
			current = ft_rbnget_right(current);
	}
	return (current);
}
