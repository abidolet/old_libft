/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 08:56:16 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 15:14:21 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"
#include <stdlib.h>

void	ft_rbnclear(t_rbn *node, void (*del)(void *))
{
	if (ft_rbnis_nil(node))
		return ;
	ft_rbnclear(ft_rbnget_left(node), del);
	ft_rbnclear(ft_rbnget_right(node), del);
	ft_rbndel(node, del);
}
