/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 13:23:44 by abidolet          #+#    #+#             */
/*   Updated: 2025/10/12 15:21:17 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT_H
# define PRINT_H

# include <sys/types.h>
# include <stdarg.h>

int	ft_putchar_fd(char c, int fd);
int	ft_putstr_fd(char *s, int fd);
int	ft_putendl_fd(char *s, int fd);
int	ft_putnbr_fd(long n, int fd);

int	ft_printf(const char *format, ...)
	__attribute__((format(printf, 1, 2)));
int	ft_dprintf(int fd, const char *format, ...)
	__attribute__((format(printf, 2, 3)));
int	ft_asprintf(char **strp, const char *format, ...)
	__attribute__((format(printf, 2, 3)));
int	ft_sprintf(char *str, const char *format, ...)
	__attribute__((format(printf, 2, 3)));
int	ft_snprintf(char *str, size_t size, const char *format, ...)
	__attribute__((format(printf, 3, 4)));

int	ft_vprintf(const char *str, va_list ap);
int	ft_vdprintf(int fd, const char *str, va_list ap);
int	ft_vasprintf(char **strp, const char *format, va_list ap);
int	ft_vsprintf(char *str, const char *format, va_list ap);
int	ft_vsnprintf(char *str, size_t size, const char *format, va_list ap);

#endif
