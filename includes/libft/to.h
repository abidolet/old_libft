/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   to.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 22:16:16 by abidolet          #+#    #+#             */
/*   Updated: 2025/05/10 17:40:18 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TO_H
# define TO_H

int		ft_atoi(const char *nptr);
int		ft_atoi_base(const char *str, int str_base);
char	*ft_itoa(int n);
int		ft_strtoi(const char *nptr, char **end);
int		ft_tolower(int c);
int		ft_toupper(int c);

#endif
