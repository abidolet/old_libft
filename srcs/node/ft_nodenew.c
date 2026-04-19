/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nodenew.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 20:40:21 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/17 22:52:38 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/node.h"
#include "libft/mem.h"

t_node	*ft_nodenew(void)
{
	return (ft_calloc(1, sizeof(t_node)));
}
