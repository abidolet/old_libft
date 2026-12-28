/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:58:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 12:36:56 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

/**
 * @brief Update relatives of the node.
 * 
 * @param node			The node for which to update relatives.
 * @param parent		Pointer to the parent node.
 * @param grandparent	Pointer to the grandparent node.
 * @param uncle			Pointer to the uncle node.
 */
static void	update_relatives(t_rbn *node, t_rbn **parent, t_rbn **grandparent,
	t_rbn **uncle)
{
	*parent = ft_rbnget_parent(node);
	*grandparent = ft_rbnget_grandparent(node);
	*uncle = ft_rbnget_uncle(node);
}

/**
 * @brief Rebalance the red-black tree after insertion of a node.
 * 
 * @param tree	A red-black tree to rebalance.
 * @param node	The node that was inserted.
 * @param side	The side of the parent node.
 */
static void	fixup(t_rbt *tree, t_rbn **node, t_side side)
{
	t_rbn	*parent;
	t_rbn	*grandparent;
	t_rbn	*uncle;

	update_relatives(*node, &parent, &grandparent, &uncle);
	if (ft_rbnis_red(uncle))
	{
		ft_rbnset_color(parent, RBT_BLACK);
		ft_rbnset_color(grandparent, RBT_RED);
		ft_rbnrecolor(uncle);
		*node = grandparent;
	}
	else
	{
		if (ft_rbnis_triangle(*node))
		{
			*node = parent;
			ft_rbnrotate(&tree->root, *node, side);
			update_relatives(*node, &parent, &grandparent, &uncle);
		}
		ft_rbnset_color(parent, RBT_BLACK);
		ft_rbnset_color(grandparent, RBT_RED);
		ft_rbnrotate(&tree->root, grandparent, !side);
	}
}

/**
 * @brief Links a freshly allocated node under its parent.
 * 
 * @param tree	The red-black tree to link into.
 * @param parent	The parent node (nil if the tree is empty).
 * @param new	The node to link.
 */
static void	link_node(t_rbt *tree, t_rbn *parent, t_rbn *new)
{
	if (ft_rbnis_nil(parent))
		tree->root = new;
	else if (tree->cmp(ft_rbnget_data(new), ft_rbnget_data(parent)) < 0)
		ft_rbnattach(parent, new, LEFT);
	else
		ft_rbnattach(parent, new, RIGHT);
}

/**
 * @brief Attaches a new node with the given data to the red-black tree.
 * 
 * @param tree	The red-black tree to attach to.
 * @param data	The data for the new node.
 * @param ok	Set to false if the allocation failed, true otherwise.
 * @return t_rbn* The new node if it was attached, nil if not.
 */
static t_rbn	*attach_to_tree(t_rbt *tree, void *data, bool *ok)
{
	t_rbn	*new;
	t_rbn	*current;
	t_rbn	*parent;

	*ok = true;
	ft_rbtfind_pos(tree, data, &current, &parent);
	if (current != tree->nil)
	{
		if (tree->del && ft_rbnget_data(current) != data)
			tree->del(ft_rbnget_data(current));
		ft_rbnset_data(current, data);
		return (tree->nil);
	}
	new = ft_rbnnew(tree->nil, data);
	if (!new)
	{
		*ok = false;
		return (tree->nil);
	}
	link_node(tree, parent, new);
	return (new);
}

/**
 * @brief Inserts a new node with the given data into the red-black tree.
 * 
 * @param tree	The red-black tree to insert into.
 * @param data	The data for the new node.
 * @return true on success (inserted or updated), false if the allocation of
 * the node failed.
 * @note If a node with the given data already exists, its old data is
 * released with the tree's del function (if any and if the pointers differ)
 * and replaced by the new data.
 * @note If the allocation fails, the tree is left untouched and the caller
 * keeps ownership of data.
 */
bool	ft_rbtinsert(t_rbt *tree, void *data)
{
	t_rbn	*new;
	bool	ok;

	new = attach_to_tree(tree, data, &ok);
	if (ft_rbnis_nil(new))
		return (ok);
	while (!ft_rbnis_root(new) && ft_rbnis_red(ft_rbnget_parent(new)))
		fixup(tree, &new, !ft_rbnis_left_child(ft_rbnget_parent(new)));
	ft_rbnset_color(tree->root, RBT_BLACK);
	tree->size++;
	return (true);
}
