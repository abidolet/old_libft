/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnmax.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:58:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 10:09:25 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

t_rbn	*ft_rbnmax(t_rbn *node)
{
	t_rbn	*right;

	right = ft_rbnget_right(node);
	while (!ft_rbnis_nil(right))
	{
		node = right;
		right = ft_rbnget_right(node);
	}
	return (node);
}
