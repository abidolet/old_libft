/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/13 13:16:22 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/16 00:17:56 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include <stdlib.h>
#include <sys/types.h>

/**
 * @brief Get the next line of a file based on the file descriptor given
 * 
 * @param fd The file descriptor to read from.
 * @return char* The next line, to be freed by the caller.
 * @return NULL if an error occurs or if the end of the file is reached.
 * @note Built on ft_getline, so it shares its static per-fd buffer: both can
 * be mixed on one fd. Leftover bytes are kept per fd number: closing an fd
 * before EOF and reusing its number for another file returns the stale bytes.
 * @note A NUL byte in the data ends the returned string early.
 */
char	*get_next_line(int fd)
{
	char	*line;
	size_t	n;
	ssize_t	ret;

	line = NULL;
	n = 0;
	ret = ft_getline(&line, &n, fd);
	if (ret <= 0)
	{
		free(line);
		return (NULL);
	}
	return (line);
}
