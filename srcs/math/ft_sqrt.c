/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 00:19:01 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/20 00:26:39 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "math.h"

double	ft_sqrt(double n)
{
	double	res;
	double	tmp;

	if (n < 0)
		return (-1);
	if (n == 0 || n == 1)
		return (n);
	res = n * 0.5;
	tmp = res + 1.00001;
	while (ft_abs(tmp - res) > 0.00001)
	{
		tmp = res;
		res = (res + n / res) * 0.5;
	}
	return (res);
}
