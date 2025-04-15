/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 20:18:35 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/07 22:00:28 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lst.h"
#include <stddef.h>

int	ft_lstsize(t_list *lst)
{
	size_t	res;

	if (!lst)
		return (0);
	res = 1;
	while (lst->next)
	{
		res++;
		lst = lst->next;
	}
	return (res);
}
