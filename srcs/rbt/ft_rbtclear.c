/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 21:35:07 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 18:44:36 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	ft_rbtclear(t_rbt *tree)
{
	if (!ft_rbnis_nil(tree->root))
		ft_rbnclear(tree->root, tree->del);
	tree->root = NULL;
	tree->size = 0;
}
