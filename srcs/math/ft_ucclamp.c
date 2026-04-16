/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ucclamp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:25:42 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:10:06 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

unsigned char	ft_ucclamp(
	unsigned char n, unsigned char min, unsigned char max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
