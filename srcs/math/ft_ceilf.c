/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ceilf.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 23:25:28 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:03:27 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

float	ft_ceilf(float x)
{
	const float	t = ft_truncf(x);

	if (x > t)
		return (t + 1.0f);
	return (t);
}
