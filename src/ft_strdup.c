/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:33:40 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/28 14:55:46 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mem/mem.h"
#include "str/str.h"
#include <stdlib.h>

/**
 * @brief Duplicates a string into newly allocated memory.
 *
 * @param s The string to duplicate.
 * @return char* The duplicate, to be freed by the caller.
 * @return NULL if the allocation fails.
 */
char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	i;

	dup = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!dup)
		return (NULL);
	i = 0;
	while (s[i])
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
