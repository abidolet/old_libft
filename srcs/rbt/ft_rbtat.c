/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtat.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:06:18 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 19:10:33 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

t_rbn	*ft_rbtat(t_rbt *tree, size_t index)
{
	t_rbn	*node;

	node = tree->root;
	while (!ft_rbnis_nil(node) && index--)
	{
		node = ft_rbnnext(node);
	}
	return (node);
}
