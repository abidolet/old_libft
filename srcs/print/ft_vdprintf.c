/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vdprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:16:28 by abidolet          #+#    #+#             */
/*   Updated: 2025/09/29 13:32:53 by abidolet         ###   ########.fr       */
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
		size = write(fd, strp, size);
		free(strp);
	}
	return (size);
}
