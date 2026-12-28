/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:14:41 by abidolet          #+#    #+#             */
/*   Updated: 2025/01/14 17:14:41 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/to.h"
#include "libft/const.h"
#include <stdlib.h>

/**
 * @brief Convert an integer to a string.
 * @param n The integer to convert.
 * @return A newly allocated string representing the integer.
 * @return NULL if the allocation fails.
 */
char	*ft_itoa(int n)
{
	long	nb;
	size_t	size;
	char	*res;

	nb = n;
	size = 1 + (size_t)(n < 0);
	while (n / BASE && ++size)
		n /= BASE;
	res = malloc(size + 1);
	if (!res)
		return (NULL);
	if (nb < 0)
	{
		res[0] = '-';
		nb = -nb;
	}
	res[size--] = 0;
	while (nb >= BASE)
	{
		res[size--] = (char)((nb % BASE) + '0');
		nb /= BASE;
	}
	res[size] = (char)(nb + '0');
	return (res);
}
