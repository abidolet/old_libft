/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cclamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 20:22:40 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 20:22:42 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/math.h"

char	ft_cclamp(char n, char min, char max)
{
	if (n < min)
		return (min);
	else if (n > max)
		return (max);
	return (n);
}
