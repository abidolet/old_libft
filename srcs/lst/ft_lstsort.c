/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 01:00:17 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/20 01:05:11 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lst.h"
#include <stddef.h>

t_list	*lstsort(t_list *lst, int (*cmp)(int, int))
{
	t_list	*sorted;
	t_list	*current;
	t_list	**insert;

	if (!lst || !cmp)
		return (lst);
	sorted = NULL;
	while (lst)
	{
		current = lst;
		lst = lst->next;
		insert = &sorted;
		while (*insert && cmp(*(int *)(current->content),
			*(int *)((*insert)->content)) > 0)
			insert = &(*insert)->next;
		current->next = *insert;
		*insert = current;
	}
	return (sorted);
}
