/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:58:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/20 18:51:50 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

static void	update_relatives(t_rbn *node, t_rbn **parent, t_rbn **grandparent,
	t_rbn **uncle)
{
	*parent = ft_rbnget_parent(node);
	*grandparent = ft_rbnget_grandparent(node);
	*uncle = ft_rbnget_uncle(node);
}

static void	fixup(t_rbt *rbt, t_rbn **node, t_side side)
{
	t_rbn	*parent;
	t_rbn	*grandparent;
	t_rbn	*uncle;

	update_relatives(*node, &parent, &grandparent, &uncle);
	if (ft_rbnis_red(uncle))
	{
		ft_rbnset_color(parent, BLACK);
		ft_rbnset_color(grandparent, RED);
		ft_rbnrecolor(uncle);
		*node = grandparent;
	}
	else
	{
		if (ft_rbnis_triangle(*node))
		{
			*node = parent;
			ft_rbnrotate(&rbt->root, *node, side);
			update_relatives(*node, &parent, &grandparent, &uncle);
		}
		ft_rbnset_color(parent, BLACK);
		ft_rbnset_color(grandparent, RED);
		ft_rbnrotate(&rbt->root, grandparent, !side);
	}
}

static void	attach_to_tree(t_rbt *rbt, t_rbn *new)
{
	t_rbn	*current;
	t_rbn	*parent;
	int		cmp;

	current = rbt->root;
	parent = rbt->nil;
	while (current != rbt->nil)
	{
		parent = current;
		cmp = rbt->cmp(ft_rbnget_data(new), ft_rbnget_data(current));
		if (cmp < 0)
			current = ft_rbnget_left(current);
		else
			current = ft_rbnget_right(current);
	}
	if (parent == rbt->nil)
		rbt->root = new;
	else if (cmp < 0)
		ft_rbnattach(parent, new, LEFT);
	else
		ft_rbnattach(parent, new, RIGHT);
}

void	ft_rbtinsert(t_rbt *rbt, void *data)
{
	t_rbn	*pos;
	t_rbn	*new;

	pos = ft_rbtfind(rbt, data);
	if (!ft_rbnis_nil(pos))
	{
		ft_rbnset_data(pos, data);
		return ;
	}
	new = ft_rbnnew(rbt->nil, data);
	if (!new)
	{
		ft_rbtclear(rbt);
		return ;
	}
	attach_to_tree(rbt, new);
	while (!ft_rbnis_root(new) && ft_rbnis_red(ft_rbnget_parent(new)))
	{
		if (ft_rbnis_left_child(ft_rbnget_parent(new)))
			fixup(rbt, &new, LEFT);
		else
			fixup(rbt, &new, RIGHT);
	}
	ft_rbnset_color(rbt->root, BLACK);
	rbt->size++;
}
