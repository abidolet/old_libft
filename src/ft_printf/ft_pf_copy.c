/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_copy.c                                       :+:      :+:    :+:   */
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
 * @brief Append the first len bytes of src to the output.
 * 
 * @param data	The formatting state.
 * @param src	The bytes to append.
 * @param len	The number of bytes to append.
 * @note Bytes that do not fit in the buffer are counted but not written.
 */
void	ft_pf_copy(t_data *data, const char *src, size_t len)
{
	if (ft_pf_room(data))
		ft_memcpy(data->str + data->n, src, ft_zumin(len, ft_pf_room(data)));
	data->n += len;
}
