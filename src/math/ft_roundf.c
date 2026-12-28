/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_roundf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/10 19:55:15 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 09:04:21 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"
#include "libft/const.h"

/**
 * @brief Round to nearest integer, away from zero
 * 
 * @param x The float value to round.
 * @return float The rounded value.
 */
float	ft_roundf(float x)
{
	float	t;

	t = ft_truncf(x);
	if (x - t >= HALF_F)
		t += 1.0F;
	else if (x - t <= -HALF_F)
		t -= 1.0F;
	return (t);
}
