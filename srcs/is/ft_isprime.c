/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprime.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 00:35:27 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/20 00:46:38 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "math.h"

int	ft_isprime(int n)
{
	int	max_divisor;
	int	i;

	if (n < 2 || n % 2 == 0)
		return (n == 2);
	max_divisor = (int)ft_sqrt(n) + 1;
	i = 3;
	while (i <= max_divisor)
	{
		if (n % i == 0)
			return (0);
		i += 2;
	}
	return (1);
}
