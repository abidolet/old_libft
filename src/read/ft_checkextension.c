/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checkextension.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 12:54:49 by abidolet          #+#    #+#             */
/*   Updated: 2026/05/01 20:04:02 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/read.h"
#include "libft/str.h"
#include <stddef.h>

/**
 * @brief Checks if the filename has the specified extension.
 * 
 * @param filename	Name of the file to check.
 * @param extension	Suffix the file name must end with (e.g. ".txt").
 * @return true if the basename is strictly longer than extension and ends
 * with it, false otherwise.
 */
bool	ft_checkextension(const char *filename, const char *extension)
{
	const char	*base;
	size_t		base_len;
	size_t		ext_len;

	if (!filename || !extension)
		return (false);
	base = ft_strrchr(filename, '/');
	if (base)
		base++;
	else
		base = filename;
	base_len = ft_strlen(base);
	ext_len = ft_strlen(extension);
	if (base_len <= ext_len)
		return (false);
	return (ft_strcmp(base + base_len - ext_len, extension) == 0);
}
