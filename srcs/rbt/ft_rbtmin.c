/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbtmin.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:58:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 19:01:07 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	*ft_rbtmin(t_rbt *tree)
{
	t_rbn	*current;
	t_rbn	*left;

	current = tree->root;
	left = ft_rbnget_left(current);
	while (!ft_rbnis_nil(left))
	{
		current = left;
		left = ft_rbnget_left(current);
	}
	return (current->data);
}
