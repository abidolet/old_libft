/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 13:24:01 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 17:51:37 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/print.h"
#include "libft/str.h"
#include <unistd.h>

int	ft_putstr_fd(char *s, int fd)
{
	return ((int)write(fd, s, ft_strlen(s)));
}
