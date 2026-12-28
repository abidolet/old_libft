/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/math.h"
#include "libft/mem.h"
#include <stddef.h>

/**
 * @brief Append the same character several times to the output.
 * 
 * @param data	The formatting state.
 * @param c		The character to repeat.
 * @param len	The number of times to append it.
 * @note Characters that do not fit in the buffer are counted but not written.
 */
void	ft_pf_fill(t_data *data, char c, size_t len)
{
	if (ft_pf_room(data))
		ft_memset(data->str + data->n, c, ft_zumin(len, ft_pf_room(data)));
	data->n += len;
}
