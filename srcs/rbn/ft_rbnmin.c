/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnmin.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:58:29 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 10:09:03 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbt.h"

t_rbn	*ft_rbnmin(t_rbn *node)
{
	t_rbn	*left;

	left = ft_rbnget_left(node);
	while (!ft_rbnis_nil(left))
	{
		node = left;
		left = ft_rbnget_left(node);
	}
	return (node);
}
