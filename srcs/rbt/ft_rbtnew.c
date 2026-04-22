/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 18:38:45 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/22 09:17:32 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"
#include <stdlib.h>

t_rbt	*ft_rbtnew(
	int (*cmp)(const void *, const void *), void (*del)(void *))
{
	t_rbt	*tree;
	t_rbn	*nil;

	tree = malloc(sizeof(t_rbt));
	if (!tree)
		return (NULL);
	nil = malloc(sizeof(t_rbn));
	if (!nil)
	{
		free(tree);
		return (NULL);
	}
	ft_rbtinit(tree, nil, cmp, del);
	return (tree);
}
