/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 13:27:35 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 10:03:25 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/print.h"
#include "libft/const.h"

/**
 * @brief Output a number to a file descriptor.
 * 
 * @param n		The number to output.
 * @param fd	The file descriptor to write to.
 * @return The number of bytes written, or -1 on error.
 */
static int	put_unsigned(unsigned long n, int fd)
{
	int	len;
	int	ret;

	len = 0;
	if (n >= BASE)
	{
		len = put_unsigned(n / BASE, fd);
		if (len < 0)
			return (-1);
	}
	ret = ft_putchar_fd((char)((n % BASE) + '0'), fd);
	if (ret < 0)
		return (-1);
	return (len + ret);
}

/**
 * @brief Output a signed number to a file descriptor.
 * 
 * @param n		The number to output.
 * @param fd	The file descriptor to write to.
 * @return int The number of bytes written, or -1 on error.
 */
int	ft_putnbr_fd(long n, int fd)
{
	int	len;

	if (n >= 0)
		return (put_unsigned((unsigned long)n, fd));
	if (ft_putchar_fd('-', fd) < 0)
		return (-1);
	len = put_unsigned(0UL - (unsigned long)n, fd);
	if (len < 0)
		return (-1);
	return (len + 1);
}
