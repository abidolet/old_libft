/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnmax.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:58:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 19:01:42 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

void	*ft_rbtmax(t_rbt *tree)
{
	t_rbn	*current;
	t_rbn	*right;

	current = tree->root;
	right = ft_rbnget_right(current);
	while (!ft_rbnis_nil(right))
	{
		current = right;
		right = ft_rbnget_right(current);
	}
	return (current->data);
}
