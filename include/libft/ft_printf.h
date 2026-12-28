/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 20:06:46 by abidolet          #+#    #+#             */
/*   Updated: 2026/11/14 20:33:11 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdbool.h>
# include <sys/types.h>

# define DECIMAL 10
# define HEXADECIMAL 16

enum e_flags_type
{
	MINUS = 1,
	ZERO = 2,
	DOT = 4,
	HASH = 8,
	SPACE = 16,
	PLUS = 32,
};

typedef struct s_flags
{
	char	type;
	size_t	width;
	size_t	precision;
}	t_flags;

typedef struct s_data
{
	char	*str;
	char	*fmt;
	t_flags	flags;
	size_t	size;
	size_t	n;
	va_list	arg;
}	t_data;

typedef struct s_digits
{
	size_t	n;
	size_t	base;
	char	a;
}	t_digits;

void	ft_pf_run(t_data *data);
size_t	ft_pf_room(t_data *data);
void	ft_pf_putch(t_data *data, char c);
void	ft_pf_fill(t_data *data, char c, size_t len);
void	ft_pf_copy(t_data *data, const char *src, size_t len);
size_t	ft_pf_nbrlen(size_t n, size_t base);
bool	ft_pf_has(const t_data *data, enum e_flags_type flag);
void	ft_pf_putdigits(t_data *data, t_digits num);
void	ft_pf_putnum(t_data *data, t_digits num, size_t len);
void	ft_pf_put_padding(t_data *data, size_t len);
void	ft_pf_puthex_flags(t_data *data, size_t n, char c);
void	ft_pf_putunbr_flags(t_data *data, size_t n);
void	ft_pf_putnbr_flags(t_data *data, ssize_t n);
void	ft_pf_putdouble_flags(t_data *data, double n, char type);
void	ft_pf_putstr_flags(t_data *data, const char *s);
void	ft_pf_putptr_flags(t_data *data, void *ptr);
void	ft_pf_putchar_flags(t_data *data, char c);
void	ft_pf_handle_length(t_data *data);
void	ft_pf_handle_type(t_data *data);

#endif
