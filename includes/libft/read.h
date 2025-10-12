/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/13 13:16:59 by abidolet          #+#    #+#             */
/*   Updated: 2025/10/06 17:35:32 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef READ_H
# define READ_H

# include <sys/types.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# define FD_MAX 1024

char	*get_next_line(int fd);
ssize_t	ft_getdelim(char **lineptr, size_t *n, int delim, int fd);
ssize_t	ft_getline(char **lineptr, size_t *n, int fd);

#endif
