/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 13:25:31 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 10:02:55 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/print.h"

/**
 * @brief Output a string followed by a newline to a file descriptor.
 * 
 * @param s		The string to output.
 * @param fd	The file descriptor to write to.
 * @return The number of bytes written, or -1 on error.
 */
int	ft_putendl_fd(char *s, int fd)
{
	int	len;
	int	ret;

	len = ft_putstr_fd(s, fd);
	if (len < 0)
		return (-1);
	ret = ft_putchar_fd('\n', fd);
	if (ret < 0)
		return (-1);
	return (len + ret);
}
