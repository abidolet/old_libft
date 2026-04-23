/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbterase.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:46:35 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:34:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

static void	fixup(t_rbn **root, t_rbn *x);

static void	fixup_other_cases(t_rbn **root, t_rbn *w, t_rbn *parent,
	t_side side)
{
	t_rbn	*near;
	t_rbn	*far;

	near = ft_rbnget_child(w, side);
	far = ft_rbnget_child(w, !side);
	if (ft_rbnis_black(near) && ft_rbnis_black(far))
	{
		ft_rbnset_color(w, R);
		fixup(root, parent);
	}
	else
	{
		if (ft_rbnis_red(near) && ft_rbnis_black(far))
		{
			ft_rbnrotate(root, w, !side);
			ft_rbnset_color(near, B);
			ft_rbnset_color(w, R);
			w = near;
			far = ft_rbnget_child(w, !side);
		}
		ft_rbnrotate(root, parent, side);
		ft_rbnset_color(w, ft_rbnget_color(parent));
		ft_rbnset_color(parent, B);
		ft_rbnset_color(far, B);
	}
}

static void	fixup_case1(t_rbn **root, t_rbn **w, t_rbn *parent, t_side side)
{
	if (ft_rbnis_red(*w))
	{
		ft_rbnrotate(root, parent, side);
		ft_rbnset_color(*w, B);
		ft_rbnset_color(parent, R);
		*w = ft_rbnget_child(parent, !side);
	}
}

static void	fixup(t_rbn **root, t_rbn *x)
{
	t_side	side;
	t_rbn	*parent;
	t_rbn	*w;

	if (ft_rbnis_nil(x) || ft_rbnis_root(x))
		return ;
	if (ft_rbnis_red(x))
	{
		ft_rbnset_color(x, B);
		return ;
	}
	side = ft_rbnis_right_child(x);
	parent = ft_rbnget_parent(x);
	w = ft_rbnget_child(parent, !side);
	fixup_case1(root, &w, parent, side);
	fixup_other_cases(root, w, parent, side);
}

static t_rbn	*replace_node(t_rbt *tree, t_rbn *z, t_rbn *y)
{
	t_rbn	*x;

	x = ft_rbnget_right(y);
	if (ft_rbnget_parent(y) == z)
		ft_rbnset_parent(x, y);
	else
	{
		ft_rbttransplant(tree, y, x);
		ft_rbnset_right(y, ft_rbnget_right(z));
		ft_rbnset_parent(ft_rbnget_right(z), y);
	}
	ft_rbttransplant(tree, z, y);
	ft_rbnset_left(y, ft_rbnget_left(z));
	ft_rbnset_parent(ft_rbnget_left(z), y);
	ft_rbnset_color(y, z->color);
	return (x);
}

/**
 * @brief [Desc]
 * 
 * @param [param] [Desc]
 * @return [Return]
 */
void	ft_rbterase(t_rbt *tree, t_rbn *z)
{
	t_rbn	*x;
	t_rbn	*y;
	t_color	original_color;

	original_color = z->color;
	if (ft_rbnis_nil(ft_rbnget_left(z)))
	{
		x = ft_rbnget_right(z);
		ft_rbttransplant(tree, z, x);
	}
	else if (ft_rbnis_nil(ft_rbnget_right(z)))
	{
		x = ft_rbnget_left(z);
		ft_rbttransplant(tree, z, x);
	}
	else
	{
		y = ft_rbnmin(ft_rbnget_right(z));
		original_color = y->color;
		x = replace_node(tree, z, y);
	}
	ft_rbndel(z, tree->del);
	if (original_color == B)
		fixup(&tree->root, x);
	tree->size--;
}
