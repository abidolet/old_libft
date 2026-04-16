/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_zdclamp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:26:22 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:26:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

ssize_t	ft_zdclamp(ssize_t n, ssize_t min, ssize_t max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
