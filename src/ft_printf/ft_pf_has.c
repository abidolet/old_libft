/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_has.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:00:00 by abidolet          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"

/**
 * @brief Check if a flag is set for the current conversion.
 * 
 * @param data	The formatting state.
 * @param flag	The flag to look for.
 * @return true if the flag is set, false otherwise.
 */
bool	ft_pf_has(const t_data *data, enum e_flags_type flag)
{
	return (((unsigned int)data->flags.type & (unsigned int)flag) != 0);
}
