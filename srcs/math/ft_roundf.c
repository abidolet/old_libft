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
	if (x - t >= 0.5f)
		t += 1.0f;
	else if (x - t <= -0.5f)
		t -= 1.0f;
	return (t);
}
