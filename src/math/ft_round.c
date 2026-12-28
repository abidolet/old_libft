/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_round.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/10 19:55:15 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 09:04:38 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"
#include "libft/const.h"

/**
 * @brief round to nearest integer, away from zero
 * 
 * @param x The double value to round.
 * @return double The rounded value.
 */
double	ft_round(double x)
{
	double	t;

	t = ft_trunc(x);
	if (x - t >= HALF)
		t += 1.0;
	else if (x - t <= -HALF)
		t -= 1.0;
	return (t);
}
