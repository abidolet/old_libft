/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_room.c                                       :+:      :+:    :+:   */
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
 * @brief Count the characters that can still be stored in the buffer.
 * 
 * @param data	The formatting state.
 * @return size_t The remaining room, terminator excluded.
 * @return 0 if there is no buffer or if it is full.
 */
size_t	ft_pf_room(t_data *data)
{
	if (!data->str || data->size == 0 || data->n >= data->size - 1)
		return (0);
	return (data->size - 1 - data->n);
}
