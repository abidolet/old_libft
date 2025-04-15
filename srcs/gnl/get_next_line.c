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

#include "get_next_line.h"

char	*set_line(int fd, char *buffer, char **line, char *newline)
{
	ssize_t	bytes_read;
	char	*tmp;

	if (buffer[0] && !*line)
		return (NULL);
	while (!newline)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free(*line);
			*line = NULL;
			return (NULL);
		}
		if (bytes_read == 0)
			break ;
		buffer[bytes_read] = '\0';
		tmp = *line;
		*line = ft_strjoin(*line, buffer);
		free(tmp);
		if (!*line)
			return (NULL);
		newline = ft_strchr(*line, '\n');
	}
	return (newline);
}

char	*get_next_line(int fd)
{
	static char	buffer[FD_MAX][BUFFER_SIZE + 1];
	char		*line;
	char		*newline;
	char		*tmp;

	if (fd < 0 || BUFFER_SIZE <= 0 || fd >= FD_MAX)
		return (NULL);
	line = NULL;
	if (buffer[fd][0])
		line = ft_strdup(buffer[fd]);
	if (line)
		newline = set_line(fd, buffer[fd], &line, ft_strchr(line, '\n'));
	else
		newline = set_line(fd, buffer[fd], &line, NULL);
	if (newline)
	{
		ft_strlcpy(buffer[fd], newline + 1, BUFFER_SIZE + 1);
		tmp = line;
		line = ft_substr(line, 0, newline - line + 1);
		free(tmp);
	}
	else
		buffer[fd][0] = '\0';
	return (line);
}
