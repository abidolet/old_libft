/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_readfile.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 13:01:22 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/24 19:41:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include "libft/print.h"
#include <stdlib.h>
#include "libft/str.h"
#include "libft/vec.h"
#include "libft/mem.h"

/**
 * @brief Free a line stored in the vector.
 * 
 * @param line The line to free.
 */
static void	free_line(void *line)
{
	free(*(char **)line);
}

static void	*free_vector(t_vector *vec)
{
	ft_vecclear(vec);
	free(vec);
	return (NULL);
}

/**
 * @brief Read the file from the given file descriptor and return each lines.
 * 
 * @param fd The file descriptor to read from.
 * @return t_vector* A vector of lines, NULL if an error occurred.
 */
t_vector	*ft_readfile(int fd)
{
	t_vector	*res;
	char		*line;
	ssize_t		ret;
	size_t		n;
	char		*tmp;

	res = ft_vecnew(sizeof(char *), free_line);
	if (!res)
		return (NULL);
	line = NULL;
	n = 0;
	ret = ft_getline(&line, &n, fd);
	while (ret > 0)
	{
		tmp = ft_strdup(line);
		if (!tmp || !ft_vecpush_back(res, &tmp))
			break ;
		ft_bzero(line, n);
		ret = ft_getline(&line, &n, fd);
	}
	free(line);
	if (ret < 0)
		return (free_vector(res));
	return (res);
}
