/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:52:17 by abidolet          #+#    #+#             */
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
void	ft_rbtiter(t_rbt *tree, void (*f)(void *))
{
	t_rbn	*node;

	node = ft_rbtmin(tree);
	while (node != tree->nil)
	{
		f(node->data);
		node = ft_rbnnext(node);
	}
}
