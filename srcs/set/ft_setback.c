/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setback.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:12:03 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 19:32:44 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

void	*ft_setback(t_set *set)
{
	if (!set || !set->tree || ft_rbtempty(set->tree))
		return (NULL);
	return (ft_rbtmax(set->tree)->data);
}
