/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnnew.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 23:12:23 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/18 15:30:09 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"
#include <stdlib.h>

t_rbn	*ft_rbnnew(t_rbn *nil, void *data)
{
	t_rbn	*rbn;

	if (!nil)
		return (NULL);
	rbn = malloc(sizeof(t_rbn));
	if (!rbn)
		return (NULL);
	rbn->node.left = &nil->node;
	rbn->node.right = &nil->node;
	rbn->node.parent = &nil->node;
	rbn->data = data;
	rbn->color = RED;
	return (rbn);
}
