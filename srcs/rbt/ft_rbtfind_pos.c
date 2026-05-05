/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtfind_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:58:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 12:36:56 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

/**
 * @brief Find the position of data in the tree (current is nil if absent).
 * 
 * @param tree		The red-black tree to insert into.
 * @param data		The data for the new node.
 * @param current	Pointer to the current node.
 * @param parent	Pointer to the parent node.
 */
void	ft_rbtfind_pos(t_rbt *tree, void *data, t_rbn **current,
	t_rbn **parent)
{
	int		cmp;

	*current = tree->root;
	*parent = tree->nil;
	while (*current != tree->nil)
	{
		*parent = *current;
		cmp = tree->cmp(data, ft_rbnget_data(*current));
		if (cmp == 0)
			break ;
		else if (cmp < 0)
			*current = ft_rbnget_left(*current);
		else
			*current = ft_rbnget_right(*current);
	}
}
