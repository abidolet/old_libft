/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getdelim.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 16:03:38 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 19:26:46 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include "libft/mem.h"
#include "libft/math.h"
#include "libft/limits.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * @brief Moves buffered bytes into the line, up to and including the delimiter.
 * 
 * @param slot		The per-fd slot (raw buffered bytes and their count).
 * @param delim		The delimiter byte, ignored if outside 0..255.
 * @param line		The line being built.
 * @param pos		A pointer to the number of bytes already in the line.
 * @return true if the delimiter was found (the line is complete),
 * @return false if the whole buffer was moved without finding it.
 * @note The line is NUL-terminated after the moved bytes.
 */
static bool	take_bytes(t_fdbuf *slot, int delim, char *line, size_t *pos)
{
	char	*found;
	size_t	count;

	found = NULL;
	if (delim >= 0 && delim <= UCHAR_MAX)
		found = ft_memchr(slot->buf, delim, slot->len);
	count = slot->len;
	if (found)
		count = (size_t)(found - slot->buf + 1);
	ft_memcpy(line + *pos, slot->buf, count);
	*pos += count;
	line[*pos] = '\0';
	ft_memmove(slot->buf, slot->buf + count, slot->len - count);
	slot->len -= count;
	return (found != NULL);
}

/**
 * @brief Makes sure lineptr can hold pos bytes plus a full buffer and a NUL.
 * 
 * @param lineptr	A pointer to a buffer where the line will be stored.
 * @param n			The size of the buffer pointed to by lineptr.
 * @param pos		The number of bytes already stored in lineptr.
 * @note On allocation failure the old buffer is freed, *lineptr is set to NULL
 * and *n to 0.
 */
static void	realloc_lineptr(char **lineptr, size_t *n, size_t pos)
{
	char	*tmp;
	size_t	size;

	if (!*lineptr)
		*n = 0;
	if (*n > pos + BUFFER_SIZE + 1)
		return ;
	size = ft_zumax(*n * 2, pos + BUFFER_SIZE + 1);
	tmp = ft_realloc(*lineptr, size, pos);
	if (!tmp)
	{
		free(*lineptr);
		*lineptr = NULL;
		*n = 0;
		return ;
	}
	*lineptr = tmp;
	*n = size;
}

/**
 * @brief Reads from a file descriptor into a buffer, stopping at a delimiter.
 * 
 * @param lineptr	A pointer to a buffer where the data will be stored.
 * @param n			The size of the buffer pointed to by lineptr.
 * @param delim		The delimiter byte (0..255), any other value reads to EOF.
 * @param fd		The file descriptor to read from.
 * @return ssize_t The number of bytes read (delimiter included), 0 at EOF.
 * @return -1 if an allocation fails or if an error occurs while reading.
 * @note The data is NUL-terminated but may contain NUL bytes.
 * @note Bytes read past the delimiter are kept in a static per-fd buffer, so
 * closing an fd before EOF and reusing its number for another file returns the
 * leftover bytes. The buffer is emptied at EOF and on error.
 */
ssize_t	ft_getdelim(char **lineptr, size_t *n, int delim, int fd)
{
	static t_fdbuf	slots[FD_MAX];
	size_t			pos;
	ssize_t			bytes_read;

	if (!lineptr || !n || fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (-1);
	pos = 0;
	while (1)
	{
		realloc_lineptr(lineptr, n, pos);
		if (!*lineptr)
			return (-1);
		if (take_bytes(&slots[fd], delim, *lineptr, &pos))
			return ((ssize_t)pos);
		bytes_read = read(fd, slots[fd].buf, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			slots[fd].len = 0;
			return (-1);
		}
		if (bytes_read == 0)
			return ((ssize_t)pos);
		slots[fd].len = (size_t)bytes_read;
	}
}
