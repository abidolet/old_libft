/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstremove_if.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 00:02:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 16:37:20 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/lst.h"
#include <stdlib.h>

void	ft_lstremove_if(
	t_list **lst, int (*cmp)(void *), void (*free_fct)(void *))
{
	t_list	*tmp;

	if (!lst || !cmp)
		return ;
	while (*lst)
	{
		tmp = *lst;
		if (cmp(tmp->content))
		{
			*lst = tmp->next;
			if (free_fct)
				free_fct(tmp->content);
			free(tmp);
		}
		else
			lst = &(*lst)->next;
	}
}
