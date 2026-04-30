/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 20:25:22 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 20:25:22 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/str.h"
#include <stdlib.h>

/**
 * @brief Duplicates a string by allocating memory and copying the contents.
 * 
 * @param s The string to duplicate.
 * @return char* A pointer to the allocated duplicate string.
 * @return NULL if the input string is NULL or if memory allocation fails.
 */
char	*ft_strdup(const char *s)
{
	char	*res;

	if (!s)
		return (NULL);
	res = malloc(ft_strlen(s) + 1);
	if (!res)
		return (NULL);
	return (ft_strcpy(res, s));
}
