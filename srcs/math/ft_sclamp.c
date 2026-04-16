/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sclamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:25:32 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:25:33 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

short	ft_sclamp(short n, short min, short max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
