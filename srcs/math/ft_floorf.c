/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_floorf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 23:24:54 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:03:10 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

float	ft_floorf(float x)
{
	const float	t = ft_truncf(x);

	if (x < t)
		return (t - 1.0f);
	return (t);
}
