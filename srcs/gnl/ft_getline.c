/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getline.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 15:33:55 by abidolet          #+#    #+#             */
/*   Updated: 2025/09/29 13:39:15 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/get_next_line.h"

ssize_t	ft_getline(char **restrict lineptr, size_t *restrict n, int fd)
{
	return (ft_getdelim(lineptr, n, '\n', fd));
}
