/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getfile.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 16:44:17 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/23 16:44:23 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"

ssize_t	ft_getfile(char **fileptr, size_t *n, int fd)
{
	return (ft_getdelim(fileptr, n, '\0', fd));
}
