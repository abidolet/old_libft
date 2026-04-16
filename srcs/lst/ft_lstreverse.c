/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 23:40:52 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:28:05 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/lst.h"

t_list	*ft_lstreverse(t_list *lst)
{
	t_list	*res;
	t_list	*next;

	res = NULL;
	while (lst)
	{
		next = lst->next;
		lst->next = res;
		res = lst;
		lst = next;
	}
	return (res);
}
