/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtinit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 18:41:29 by abidolet          #+#    #+#             */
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
void	ft_rbtinit(t_rbt *tree, t_rbn *nil,
	int (*cmp)(const void *, const void *), void (*del)(void *))
{
	if (!tree || !nil)
		return ;
	nil->node.left = &nil->node;
	nil->node.right = &nil->node;
	nil->node.parent = &nil->node;
	nil->data = NULL;
	nil->color = B;
	tree->nil = nil;
	tree->root = nil;
	tree->size = 0;
	tree->cmp = cmp;
	tree->del = del;
}
