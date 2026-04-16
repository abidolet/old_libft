/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vdprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:16:28 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 21:38:18 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/print.h"
#include <unistd.h>
#include <stdlib.h>

int	ft_vdprintf(int fd, const char *str, va_list ap)
{
	int		size;
	char	*strp;

	size = ft_vasprintf(&strp, str, ap);
	if (size != -1)
	{
		size = (int)write(fd, strp, (size_t)size);
		free(strp);
	}
	return (size);
}
