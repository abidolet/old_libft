/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_trunc.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 23:26:02 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 23:55:08 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"
#include "libft/limits.h"

double	ft_trunc(double x)
{
	double	res;

	if (x >= 0)
	{
		res = x + DBL_MAX_53 - DBL_MAX_53;
		res -= (res > x);
	}
	else
	{
		res = x - DBL_MAX_53 + DBL_MAX_53;
		res += (res < x);
	}
	return (res);
}
