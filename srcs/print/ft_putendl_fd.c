/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 13:25:31 by abidolet          #+#    #+#             */
/*   Updated: 2025/09/29 13:25:58 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putendl_fd(char *s, int fd)
{
	int	size;

	size = 0;
	while (s[size])
		size++;
	return (write(fd, s, size) + write(fd, "\n", 1));
}
