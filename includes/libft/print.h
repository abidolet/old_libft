/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 13:23:44 by abidolet          #+#    #+#             */
/*   Updated: 2025/10/02 17:39:31 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT_H
# define PRINT_H

# include <stddef.h>
# include <stdarg.h>

enum e_flags_type
{
	MINUS = 1 << __COUNTER__,
	ZERO = 1 << __COUNTER__,
	DOT = 1 << __COUNTER__,
	WIDTH = 1 << __COUNTER__,
	HASH = 1 << __COUNTER__,
	SPACE = 1 << __COUNTER__,
	PLUS = 1 << __COUNTER__,
	PRECISION = 1 << __COUNTER__,
};

typedef struct flags
{
	int	type;
	int	width;
	int	precision;
}	t_flags;

typedef struct data
{
	char	*str;
	char	*format;
	t_flags	flags;
	size_t	size;
	size_t	n;
	va_list	arg;
}	t_data;

int	ft_putchar_fd(char c, int fd);
int	ft_putstr_fd(char *s, int fd);
int	ft_putnbr_fd(long n, int fd);
int	ft_printf(const char *format, ...);
int	ft_dprintf(int fd, const char *format, ...);
int	ft_asprintf(char **strp, const char *format, ...);
int	ft_sprintf(char *str, const char *format, ...);
int	ft_snprintf(char *str, size_t size, const char *format, ...);
int	ft_vprintf(const char *str, va_list ap);
int	ft_vdprintf(int fd, const char *str, va_list ap);
int	ft_vasprintf(char **strp, const char *format, va_list ap);
int	ft_vsprintf(char *str, const char *format, va_list ap);
int	ft_vsnprintf(char *str, size_t size, const char *format, va_list ap);

void	parse_flags(char *str, t_data *data);

#endif
