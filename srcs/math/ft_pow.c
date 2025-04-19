/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pow.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 00:18:38 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/20 00:28:22 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

double	ft_pow(double base, double exp)
{
	if (exp == 0)
		return (1);
	if (exp < 0)
		return (1 / ft_pow(base, -exp));
	if ((int)exp % 2 == 0)
		return (ft_pow(base * base, exp * 0.5));
	else
		return (base * ft_pow(base * base, (exp - 1) * 0.5));
}
