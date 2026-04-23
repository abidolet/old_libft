/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 21:35:07 by abidolet          #+#    #+#             */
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
void	ft_rbtclear(t_rbt *tree)
{
	if (!ft_rbnis_nil(tree->root))
		ft_rbnclear(tree->root, tree->del);
	tree->root = NULL;
	tree->size = 0;
}
