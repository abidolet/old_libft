/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtdelete.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 08:45:58 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 11:49:50 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	ft_rbtdelete(t_rbt *tree, void *data)
{
	t_rbn	*node;

	node = ft_rbtfind(tree, data);
	if (ft_rbnis_nil(node))
		return ;
	ft_rbterase(tree, node);
}
