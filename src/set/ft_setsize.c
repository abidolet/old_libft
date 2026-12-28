/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:30:31 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:27:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/set.h"
#include <stddef.h>

/**
 * @brief Returns the number of elements in the set.
 * 
 * @param set The set to evaluate.
 * @return The number of elements in the set.
 * @return 0 if the set is NULL or if the set's tree is NULL.
 */
size_t	ft_setsize(t_set *set)
{
	if (!set || !set->tree)
		return (0);
	return (set->tree->size);
}
