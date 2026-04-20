/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnreplace.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 18:04:31 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/20 18:53:09 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"
#include <stdlib.h>

void	ft_rbnreplace(t_rbn *old, t_rbn *new)
{
	t_rbn	*parent;

	if (ft_rbnis_nil(old))
		return ;
	parent = ft_rbnget_parent(old);
	if (!ft_rbnis_nil(parent))
	{
		if (ft_rbnis_left_child(old))
			ft_rbnset_left(parent, new);
		else
			ft_rbnset_right(parent, new);
	}
	free(old);
}
