/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rbnis_left_child.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 16:49:39 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 15:45:31 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/rbn.h"

bool	ft_rbnis_left_child(t_rbn *rbn)
{
	return (ft_rbnget_left(ft_rbnget_parent(rbn)) == rbn);
}
