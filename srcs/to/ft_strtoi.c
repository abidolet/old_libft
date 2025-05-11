/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtoi.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/10 15:41:19 by abidolet          #+#    #+#             */
/*   Updated: 2025/05/10 18:27:45 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/is.h"

int	ft_strtoi(const char *nptr, char **end)
{
	long long	res;
	int			sign;

	if (!nptr || !end || !*end)
		return (-1);
	*end = (char *)nptr;
	res = 0;
	sign = 1;
	while (ft_iswhitespace(**end))
		(*end)++;
	if (**end == '+')
		(*end)++;
	else if (**end == '-')
	{
		sign = -1;
		(*end)++;
	}
	while (ft_isdigit(**end))
	{
		res = res * 10 + *(*end)++ - '0';
		if (res * sign != (int)(res * sign))
			return (-1);
	}
	return (res * sign);
}
