/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstremove_if.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 00:02:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:25:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/lst.h"
#include <stdlib.h>

static void	remove_node(t_list **lst, t_list **current, t_list **prev,
	void (*free_fct)(void *))
{
	if (!*prev)
	{
		*lst = (*current)->next;
		ft_lstdelone(*current, free_fct);
		*current = *lst;
	}
	else
	{
		(*prev)->next = (*current)->next;
		ft_lstdelone(*current, free_fct);
		*current = (*prev)->next;
	}
}

void	ft_lstremove_if(
	t_list **lst, int (*cmp)(void *), void (*free_fct)(void *))
{
	t_list	*current;
	t_list	*prev;

	if (!lst || !*lst || !cmp)
		return ;
	current = *lst;
	prev = NULL;
	while (current != NULL)
	{
		if (cmp(current->content) == 0)
			remove_node(lst, &current, &prev, free_fct);
		else
		{
			prev = current;
			current = current->next;
		}
	}
}
