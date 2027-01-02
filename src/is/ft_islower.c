/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_islower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 01:09:29 by abidolet          #+#    #+#             */
/*   Updated: 2027/01/02 13:23:26 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/is.h"

/**
 * @brief Checks if a character is a lowercase letter.
 * 
 * @param c The character to check.
 * @return true if the character is a lowercase letter, false otherwise.
 */
bool	ft_islower(int c)
{
	return (c >= 'a' && c <= 'z');
}
