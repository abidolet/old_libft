/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_zuclamp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:26:32 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:26:34 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

size_t	ft_zuclamp(size_t n, size_t min, size_t max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
