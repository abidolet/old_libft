/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_usclamp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:26:08 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:10:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

unsigned short	ft_usclamp(
	unsigned short n, unsigned short min, unsigned short max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
