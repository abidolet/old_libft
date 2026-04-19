/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtinit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 18:41:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 18:18:15 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	ft_rbtinit(t_rbt *tree, t_rbn *nil,
	int (*cmp)(const void *, const void *), void (*del)(void *))
{
	if (!tree || !nil)
		return ;
	tree->nil->node.left = &tree->nil->node;
	tree->nil->node.right = &tree->nil->node;
	tree->nil->node.parent = &tree->nil->node;
	tree->nil->data = NULL;
	tree->nil->color = BLACK;
	tree->root = tree->nil;
	tree->size = 0;
	tree->cmp = cmp;
	tree->del = del;
}
