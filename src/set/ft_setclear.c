/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:14:04 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 18:34:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"
#include <stdlib.h>

/**
 * @brief Destroys the contents of the set: every element, the tree and its
 * nil sentinel.
 * 
 * @param set The set to clear
 * @note The t_set structure itself is not freed and set->tree is set to NULL:
 * every set function checks it, so a cleared set is inert. Free the set
 * afterwards.
 */
void	ft_setclear(t_set *set)
{
	if (!set || !set->tree)
		return ;
	ft_rbtclear(set->tree);
	free(set->tree->nil);
	free(set->tree);
	set->tree = NULL;
}
