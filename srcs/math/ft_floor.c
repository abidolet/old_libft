/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_floor.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 23:24:54 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 23:48:30 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

double	ft_floor(double x)
{
	const double	t = ft_trunc(x);

	if (x < t)
		return (t - 1.0);
	return (t);
}
