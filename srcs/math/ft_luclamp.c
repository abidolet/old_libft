/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_luclamp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:24:01 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/16 00:09:55 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

unsigned long	ft_luclamp(
	unsigned long n, unsigned long min, unsigned long max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
