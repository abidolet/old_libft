/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 22:02:34 by abidolet          #+#    #+#             */
/*   Updated: 2025/05/11 10:51:08 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef IS_H
# define IS_H

# include <stdbool.h>
# include <stddef.h>

bool	ft_isalnum(int c);
bool	ft_isalpha(int c);
bool	ft_isascii(int c);
bool	ft_isdigit(int c);
bool	ft_islower(int c);
bool	ft_isprime(size_t n);
bool	ft_isprint(int c);
bool	ft_isupper(int c);
bool	ft_iswhitespace(char c);

#endif
