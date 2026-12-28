/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putstr_flags.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/const.h"
#include <stddef.h>

/**
 * @brief Convert a string, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param s		The string to convert.
 * @note The precision is the maximum number of characters to write.
 * @note A NULL string is written as (null), or as an empty string if the
 * precision is too small to hold it.
 */
void	ft_pf_putstr_flags(t_data *data, const char *s)
{
	size_t	len;

	if (!s && ft_pf_has(data, DOT) && data->flags.precision < NULL_LEN)
		s = "";
	else if (!s)
		s = "(null)";
	len = 0;
	while ((!ft_pf_has(data, DOT) || len < data->flags.precision) && s[len])
		len++;
	if (!ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len);
	ft_pf_copy(data, s, len);
	if (ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, len);
}
