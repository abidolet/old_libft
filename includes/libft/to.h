/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   to.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 22:16:16 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 18:25:35 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TO_H
# define TO_H

int		ft_atoi(const char *nptr);
long	ft_atol(const char *nptr);
float	ft_atof(const char *nptr);
double	ft_atod(const char *nptr);
int		ft_strtoi(const char *nptr, char **endptr);
long	ft_strtol(const char *nptr, char **endptr);
float	ft_strtof(const char *nptr, char **endptr);
double	ft_strtod(const char *nptr, char **endptr);
char	*ft_itoa(int n);
int		ft_tolower(int c);
int		ft_toupper(int c);

#endif
