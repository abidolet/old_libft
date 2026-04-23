/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getdelim.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:03:38 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 17:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include "libft/mem.h"
#include <unistd.h>

static int	expand_buffer(char **lineptr, size_t *n, size_t i)
{
	char	*new_ptr;
	size_t	new_size;

	if (!*lineptr || i + 1 >= *n)
	{
		if (*n == 0)
			new_size = 128;
		else
			new_size = *n * 2;
		new_ptr = ft_realloc(*lineptr, new_size);
		if (!new_ptr)
			return (0);
		*lineptr = new_ptr;
		*n = new_size;
	}
	return (1);
}

ssize_t	ft_getdelim(char **lineptr, size_t *n, int delim, int fd)
{
	size_t	i;
	char	c;
	ssize_t	ret;

	if (!lineptr || !n || fd < 0)
		return (-1);
	if (!expand_buffer(lineptr, n, 0))
		return (-1);
	i = 0;
	ret = read(fd, &c, 1);
	while (ret > 0)
	{
		if (!expand_buffer(lineptr, n, i))
			return (-1);
		(*lineptr)[i++] = c;
		if (c == (char)delim)
			break ;
		ret = read(fd, &c, 1);
	}
	if (i == 0 || ret < 0)
		return (-1);
	(*lineptr)[i] = '\0';
	return ((ssize_t)i);
}
