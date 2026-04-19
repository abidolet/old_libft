/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 21:35:07 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 21:41:41 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	ft_rbtclear(t_rbt *tree)
{
	if (!ft_rbnis_nil(tree->root))
		ft_rbndel(tree->root, tree->del);
	tree->root = NULL;
	tree->size = 0;
}
