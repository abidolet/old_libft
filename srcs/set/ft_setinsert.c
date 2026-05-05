/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setinsert.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:28:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 19:04:16 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"

/**
 * @brief Insert an element into the set
 * 
 * @param set The set to modify
 * @param data The element data to insert
 * @return true if the element was inserted (or replaced an equal element,
 * whose data is then released with the set's del function), false if set is
 * invalid or if an allocation failed.
 * @note On failure the set is left intact and the caller keeps ownership of
 * data.
 */
bool	ft_setinsert(t_set *set, void *data)
{
	if (!set || !set->tree)
		return (false);
	return (ft_rbtinsert(set->tree, data));
}
