/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_uclamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:25:48 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:25:49 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

unsigned int	ft_uclamp(unsigned int n, unsigned int min, unsigned int max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
