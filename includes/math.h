/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 23:51:25 by abidolet          #+#    #+#             */
/*   Updated: 2025/04/20 15:33:35 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATH_H
# define MATH_H

int		ft_abs(int n);
int		ft_clamp(int n, int min, int max);
int		ft_factorial(int n);
int		ft_max(int a, int b);
int		ft_min(int a, int b);
double	ft_pow(double base, double exp);
double	ft_sqrt(double n);
double	ft_rand(void);
double	ft_rand_range(double min, double max);

#endif
