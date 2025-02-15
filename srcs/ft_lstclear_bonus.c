/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 23:10:57 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 23:10:58 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*ptr;

	if (lst && *lst && del)
	{
		current = *lst;
		while (current)
		{
			ptr = current->next;
			del(current->content);
			free(current);
			current = ptr;
		}
		*lst = NULL;
	}
}
