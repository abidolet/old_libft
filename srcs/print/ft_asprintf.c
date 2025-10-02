/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_asprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:02:21 by abidolet          #+#    #+#             */
/*   Updated: 2025/09/28 19:46:59 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_asprintf(char **strp, const char *fmt, ...)
{
	va_list	ap;
	int		result;

	va_start(ap, fmt);
	result = ft_vasprintf(strp, fmt, ap);
	va_end(ap);
	return (result);
}
