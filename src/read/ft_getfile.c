/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getfile.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 16:44:17 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 09:18:24 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include <sys/types.h>
#include <stddef.h>

/**
 * @brief Reads the entire contents of a file into a buffer, stopping at EOF.
 * 
 * @param fileptr	A pointer to a buffer where the file contents will be stored.
 * @param n			The size of the buffer pointed to by fileptr.
 * @param fd		The file descriptor to read from.
 * @return ssize_t The number of bytes read.
 * @return -1 if an allocation fails or if an error occurs while reading.
 * @note The data may contain any byte, including NUL and 0xFF.
 * @note Leftover bytes are kept in a static per-fd buffer: closing an fd before
 * EOF and reusing its number for another file returns the stale bytes.
 */
ssize_t	ft_getfile(char **fileptr, size_t *n, int fd)
{
	return (ft_getdelim(fileptr, n, -1, fd));
}
