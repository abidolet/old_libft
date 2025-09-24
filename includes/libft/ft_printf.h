/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 13:23:44 by abidolet          #+#    #+#             */
/*   Updated: 2025/05/10 18:18:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdbool.h>
# include <stddef.h>

typedef enum flags
{
	MINUS = 1 << __COUNTER__,
	ZERO = 1 << __COUNTER__,
	DOT = 1 << __COUNTER__,
	WIDTH = 1 << __COUNTER__,
	HASH = 1 << __COUNTER__,
	SPACE = 1 << __COUNTER__,
	PLUS = 1 << __COUNTER__,
	PRECISION = 1 << __COUNTER__,
}	t_flags;

typedef struct data
{
	int flags;
	int width;
	int precision;
}	t_data;

int	ft_printf(const char *str, ...);
int	ft_dprintf(int fd, const char *str, ...);
int	ft_putchar_fd(char c, int fd);
int	ft_putstr_fd(char *s, int fd);
int	ft_putnbr_fd(long n, int fd);
int	ft_puthex_fd(unsigned long n, char c, int fd);
int	ft_putptr_fd(void *ptr, int fd);

int	ft_asprintf(char **strp, const char *fmt, ...);

#endif
