/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setfront.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:23:35 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 19:33:53 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

void	*ft_setfront(t_set *set)
{
	if (!set || !set->tree || ft_setempty(set))
		return (NULL);
	return (ft_rbtmin(set->tree)->data);
}
