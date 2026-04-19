/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnget_grandparent.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 16:36:05 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/18 19:17:55 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

t_rbn	*ft_rbnget_grandparent(t_rbn *rbn)
{
	return (ft_node_to_rbn((t_node *)(rbn->node.parent)->parent));
}
