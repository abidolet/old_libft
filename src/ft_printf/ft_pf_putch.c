/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putch.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"

/**
 * @brief Append a character to the output.
 * 
 * @param data	The formatting state.
 * @param c		The character to append.
 * @note The character is counted even if it does not fit in the buffer.
 */
void	ft_pf_putch(t_data *data, char c)
{
	if (ft_pf_room(data))
		data->str[data->n] = c;
	data->n++;
}
