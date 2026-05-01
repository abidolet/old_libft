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
#include "libft/str.h"
#include <unistd.h>
#include <stdlib.h>

/**
 * @brief Writes the contents of the buffer to the lineptr.
 * 
 * @param buffer	The buffer containing the data to be written to lineptr.
 * @param lineptr	A pointer to the buffer where the line is being constructed.
 * @param pos		The current position in the lineptr buffer.
 * @return size_t The number of bytes written.
 */
static size_t	write_to_lineptr(char *buffer, char *lineptr, size_t pos)
{
	size_t	len;

	len = ft_strlen(buffer);
	ft_memcpy(lineptr + pos, buffer, len);
	pos += len;
	*buffer = '\0';
	return (len);
}

/**
 * @brief Checks for a newline character in the buffer and updates the lineptr.
 * 
 * @param buffer	The buffer to search for the delimiter.
 * @param delim		The delimiter character to search for.
 * @param lineptr	A pointer to the buffer where the line is being constructed.
 * @param pos		A pointer to the current position in the lineptr buffer.
 * @return true if a newline character is found and the lineptr is updated,
 * @return false if no newline character is found in the buffer.
 */
static bool	newline(char *buffer, int delim, char *lineptr, size_t *pos)
{
	char	*newline;
	size_t	len;

	newline = ft_strchr(buffer, delim);
	if (!newline)
		return (false);
	len = (size_t)(newline - buffer + 1);
	ft_memcpy(lineptr + *pos, buffer, len);
	*pos += len;
	lineptr[*pos] = '\0';
	ft_memmove(buffer, buffer + len, ft_strlen(buffer + len) + 1);
	return (true);
}

/**
 * @brief Reads a line from a file descriptor, stopping at a specified delimiter.
 * 
 * @param lineptr	A pointer to a buffer where the line will be stored.
 * @param n			The size of the buffer pointed to by lineptr.
 * @param pos		The current position in the lineptr buffer.
 */
static void	realloc_lineptr(char **lineptr, size_t *n, size_t pos)
{
	char	*tmp;

	if (!*lineptr || *n <= pos + BUFFER_SIZE + 1)
	{
		*n = ft_zumax(*n * 2, pos + BUFFER_SIZE + 1);
		tmp = ft_realloc(*lineptr, *n, pos);
		if (!tmp)
		{
			free(*lineptr);
			*lineptr = NULL;
		}
		else
			*lineptr = tmp;
	}
}

/**
 * @brief Reads the entire contents of a file into a buffer, stopping at delim.
 * 
 * @param fileptr	A pointer to a buffer where the file contents will be stored.
 * @param n			The size of the buffer pointed to by fileptr.
 * @param fd		The file descriptor to read from.
 * @return ssize_t The number of bytes read.
 * @return -1 if an allocation fails or if an error occurs while reading.
 */
ssize_t	ft_getdelim(char **lineptr, size_t *n, int delim, int fd)
{
	static char	buffer[FD_MAX][BUFFER_SIZE + 1];
	size_t		pos;
	ssize_t		bytes_read;

	if (!lineptr || !n || fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (-1);
	pos = 0;
	while (1)
	{
		realloc_lineptr(lineptr, n, pos);
		if (!*lineptr)
			return (-1);
		if (newline(buffer[fd], delim, *lineptr, &pos))
			return ((ssize_t)pos);
		pos += write_to_lineptr(buffer[fd], *lineptr, pos);
		bytes_read = read(fd, buffer[fd], BUFFER_SIZE);
		if (bytes_read < 0)
			return (-1);
		else if (bytes_read == 0)
			break ;
		buffer[fd][bytes_read] = '\0';
	}
	(*lineptr)[pos] = '\0';
	return ((ssize_t)pos);
}
