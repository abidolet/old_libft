#ifndef FT_PRINTF_UTILS_H
#define FT_PRINTF_UTILS_H

#include <criterion/criterion.h>
#include <stdarg.h>
#include <string.h>
#include "libft/ft_printf.h"

#define SIZE 64

static char	g_buffer[SIZE];

static inline t_data	data(int flags, size_t width, size_t precision)
{
	memset(g_buffer, 0, sizeof(g_buffer));
	return ((t_data){.str = g_buffer, .size = SIZE, .flags = {(char)flags, width, precision}});
}

static inline void	expect(const t_data *data, const char *expected)
{
	cr_assert_str_eq(g_buffer, expected);
	cr_assert_eq(data->n, strlen(expected));
}

static inline const char	*format(void (*f)(t_data *), char *fmt, ...)
{
	t_data	d = data(0, 0, 0);

	d.fmt = fmt;
	va_start(d.arg, fmt);
	f(&d);
	va_end(d.arg);
	return (g_buffer);
}

#endif
