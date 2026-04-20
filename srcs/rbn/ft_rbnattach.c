/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnattach.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:29:35 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/20 18:44:17 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

void	ft_rbnattach(t_rbn *parent, t_rbn *child, t_side side)
{
	if (!ft_rbnis_nil(parent))
	{
		if (side == LEFT)
			ft_rbnset_left(parent, child);
		else
			ft_rbnset_right(parent, child);
	}
}
