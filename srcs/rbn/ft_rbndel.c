/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbndel.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 08:56:16 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/20 09:09:31 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"
#include <stdlib.h>

void	ft_rbndel(t_rbn *node, void (*del)(void *))
{
	if (ft_rbnis_nil(node))
		return ;
	ft_rbndel(ft_rbnget_left(node), del);
	ft_rbndel(ft_rbnget_right(node), del);
	if (del)
		del(node->data);
	free(node);
}
