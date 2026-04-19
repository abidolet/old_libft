/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnget_left.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 16:48:36 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/18 16:48:37 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

t_rbn	*ft_rbnget_left(t_rbn *rbn)
{
	return (ft_node_to_rbn(rbn->node.left));
}
