/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lclamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:23:49 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:23:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

long	ft_lclamp(long n, long min, long max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
