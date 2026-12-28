/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getline.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 15:33:55 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 09:18:29 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include <sys/types.h>
#include <stddef.h>

/**
 * @brief Reads the entire contents of a file into a buffer, stopping at newline.
 * 
 * @param lineptr	A pointer to a buffer where the file contents will be stored.
 * @param n			The size of the buffer pointed to by lineptr.
 * @param fd		The file descriptor to read from.
 * @return ssize_t The number of bytes read.
 * @return -1 if an allocation fails or if an error occurs while reading.
 * @note Leftover bytes are kept in a static per-fd buffer: closing an fd before
 * EOF and reusing its number for another file returns the stale bytes.
 * @note get_next_line shares this buffer, so both may be mixed on one fd.
 */
ssize_t	ft_getline(char **lineptr, size_t *n, int fd)
{
	return (ft_getdelim(lineptr, n, '\n', fd));
}
