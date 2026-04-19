/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:58:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 22:00:59 by abidolet         ###   ########.fr       */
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

void	ft_rbtinsert(t_rbt *rbt, void *data)
{
	t_rbn	*node;

	node = ft_rbn_new(rbt->nil, data);
	if (!node)
	{
		ft_rbtclear(rbt);
		return ;
	}
	ft_rbt_attach(rbt, node, ft_rbtfind(rbt, data));
	while (!ft_rbnis_root(node) && ft_rbnis_red(ft_rbnget_parent(node)))
	{
		if (ft_rbnis_left_child(ft_rbnget_parent(node)))
			fixup(rbt, &node, LEFT);
		else
			fixup(rbt, &node, RIGHT);
	}
	ft_rbnset_color(rbt->root, BLACK);
}
