/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_putchar_flags.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"

/**
 * @brief Convert a character, applying the current flags.
 * 
 * @param data	The formatting state.
 * @param c		The character to convert.
 */
void	ft_pf_putchar_flags(t_data *data, char c)
{
	if (!ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, 1);
	ft_pf_putch(data, c);
	if (ft_pf_has(data, MINUS))
		ft_pf_put_padding(data, 1);
}
