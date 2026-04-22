/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:29:14 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/21 19:34:02 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

void	ft_setiter(t_set *set, void (*f)(void *))
{
	if (!set || !set->tree || !f)
		return ;
	ft_rbtiter(set->tree, f);
}
