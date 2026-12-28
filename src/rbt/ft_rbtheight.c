/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtheight.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 12:42:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 13:55:40 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"
#include <stddef.h>

/**
 * @brief Returns the height of the subtree rooted at node.
 * 
 * @param tree The tree owning the node (for its nil sentinel).
 * @param node The root of the subtree.
 * @return size_t The height of the subtree, 0 if node is nil.
 */
static size_t	node_height(t_rbt *tree, t_rbn *node)
{
	size_t	left;
	size_t	right;

	if (node == tree->nil)
		return (0);
	left = node_height(tree, ft_rbnget_left(node));
	right = node_height(tree, ft_rbnget_right(node));
	if (left > right)
		return (left + 1);
	return (right + 1);
}

/**
 * @brief Returns the height of the tree.
 * 
 * @param tree The tree to get the height of.
 * @return size_t The height of the tree (number of nodes on the longest
 * root-to-leaf path), 0 if the tree is empty.
 */
size_t	ft_rbtheight(t_rbt *tree)
{
	return (node_height(tree, tree->root));
}
