/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strndup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 23:37:34 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/19 23:51:15 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "str.h"
#include "math.h"
#include <stdlib.h>

char	*ft_strndup(const char *s, size_t n)
{
	char	*res;

	if (!s)
		return (NULL);
	n = ft_min(n, ft_strlen(s));
	res = malloc(n + 1);
	if (!res)
		return (NULL);
	ft_strlcpy(res, s, n);
	return (res);
}
