/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_put_padding.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include <stddef.h>

/**
 * @brief Append the padding needed to reach the field width.
 * 
 * @param data	The formatting state.
 * @param len	The length of the converted value.
 * @note Zeros are used with the flag 0 when there is no precision, spaces
 * otherwise.
 */
void	ft_pf_put_padding(t_data *data, size_t len)
{
	size_t	min;

	if (data->flags.width > len)
		min = data->flags.width - len;
	else
		min = 0;
	if (ft_pf_has(data, ZERO) && !ft_pf_has(data, DOT))
		ft_pf_fill(data, '0', min);
	else
		ft_pf_fill(data, ' ', min);
}
