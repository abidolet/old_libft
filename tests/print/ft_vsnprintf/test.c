#include <criterion/criterion.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

static const int	g_numbers[] = {0, 1, -1, 9, 10, -9, -10, 15, 16, 17, 99, 100, -101, 42, INT_MAX, INT_MIN};

static void	same(const char *format, ...)
{
	char	expected[512];
	char	actual[512];
	va_list	ap;
	va_list	copy;
	int		size;

	va_start(ap, format);
	va_copy(copy, ap);
	size = vsnprintf(expected, sizeof(expected), format, copy);
	va_end(copy);
	cr_assert_eq(ft_vsnprintf(actual, sizeof(actual), format, ap), size,
		"\"%s\": [%s] instead of [%s]", format, actual, expected);
	va_end(ap);
	cr_assert_arr_eq(actual, expected, (size_t)size + 1,
		"\"%s\": [%s] instead of [%s]", format, actual, expected);
}

static void	same_numbers(const char *flags, const char *types, int min_width, int max_width)
{
	const char	*precisions[] = {"", ".0", ".1", ".3", ".12"};
	char		format[32];

	for (; *types; types++)
		for (int width = min_width; width <= max_width; width++)
			for (size_t p = 0; p < COUNT(precisions); p++)
			{
				if (width)
					sprintf(format, " %%%s%d%s%c ", flags, width, precisions[p], *types);
				else
					sprintf(format, " %%%s%s%c ", flags, precisions[p], *types);
				for (size_t i = 0; i < COUNT(g_numbers); i++)
					same(format, g_numbers[i]);
			}
}

Test(ft_vsnprintf, numbers) { same_numbers("", "diuxX", 0, 15); }

Test(ft_vsnprintf, minus) { same_numbers("-", "diuxX", 1, 15); }

Test(ft_vsnprintf, zero) { same_numbers("0", "diuxX", 1, 15); }

Test(ft_vsnprintf, minus_overrides_zero) { same_numbers("-0", "diuxX", 1, 15); }

Test(ft_vsnprintf, plus) { same_numbers("+", "di", 0, 0); }

Test(ft_vsnprintf, plus_with_width) { same_numbers("+", "di", 1, 15); }

Test(ft_vsnprintf, plus_zero_with_width) { same_numbers("+0", "di", 1, 15); }

Test(ft_vsnprintf, space) { same_numbers(" ", "di", 0, 0); }

Test(ft_vsnprintf, space_with_width) { same_numbers(" ", "di", 1, 15); }

Test(ft_vsnprintf, hash) { same_numbers("#", "xX", 0, 0); }

Test(ft_vsnprintf, hash_with_width) { same_numbers("#", "xX", 1, 15); }

Test(ft_vsnprintf, combined_flags)
{
	same_numbers("+ ", "di", 1, 15);
	same_numbers(" 0", "di", 1, 15);
	same_numbers("-+", "di", 1, 15);
	same_numbers("- ", "di", 1, 15);
	same_numbers("+0-", "di", 1, 15);
	same_numbers("#0", "xX", 1, 15);
	same_numbers("-#", "xX", 1, 15);
	same_numbers("-#0", "xX", 1, 15);
}

Test(ft_vsnprintf, dot_without_digits)
{
	same("%.d", 5);
	same("%.x", 42);
	same("%.s", "-");
	same("%8.d|%-8.x|%08.d", 5, 42, 0);
}

Test(ft_vsnprintf, long_lengths)
{
	same("%ld %li %lu %lx %lX", LONG_MAX, LONG_MIN, ULONG_MAX, ULONG_MAX, LONG_MIN);
	same("%lld %lli %llu %llx %llX", LLONG_MAX, LLONG_MIN, ULLONG_MAX, ULLONG_MAX, LLONG_MIN);
	same("%zd %zi %zu %zx %zX", (ssize_t)-1, (ssize_t)42, SIZE_MAX, SIZE_MAX, (size_t)0);
}

Test(ft_vsnprintf, chars)
{
	same("%c", '0');
	same(" %c %c %c ", '0' - 256, '0' + 256, ' ');
	same(" %c %c %c ", 0, '1', 0);
	same("%-1c %-2c %-3c|", '0', 0, '1');
	same("%1c %2c %3c|", '0', 0, '1');
}

Test(ft_vsnprintf, strings)
{
	same("%s", "");
	same(" %s %s ", "", "-");
	same(" %s %s %s %s %s", " - ", "", "4", "", "a longer string");
	same("%-3s %-4s|%5s|%-s", " - ", "", "4", "x");
	same("%.0s %.1s %.2s %.30s|", "abc", "abc", "abc", "abc");
	same("%5.2s|%-5.2s|", "abc", "abc");
}

Test(ft_vsnprintf, null_string)
{
	const char	*null = NULL;

	same("%s %10s %-10s|", null, null, null);
	same("%.0s %.5s %.6s|", null, null, null);
}

Test(ft_vsnprintf, precision_bounds_an_unterminated_string)
{
	char	*s = malloc(3);
	char	actual[8];

	memcpy(s, "abc", 3);
	cr_assert_eq(ft_snprintf(actual, sizeof(actual), "%.3s", s), 3);
	cr_assert_str_eq(actual, "abc");
	free(s);
}

Test(ft_vsnprintf, pointers)
{
	int		n = 42;
	void	*null = NULL;

	same(" %p %p ", &n, (void *)ULONG_MAX);
	same(" %p %p ", (void *)0x1, (void *)LONG_MIN);
	same(" %2p %-2p %20p %-20p|", (void *)0x1, (void *)0x11, &n, &n);
	same(" %p %10p %-10p|", null, null, null);
}

Test(ft_vsnprintf, percent_and_mix)
{
	same("%%");
	same(" %%  %%%% ");
	same("no conversion");
	same("");
	same("%%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %%%c", 'A', "42", 42, 42, 42, 42, 42, 'B');
}

Test(ft_vsnprintf, written_length)
{
	char	s[16];
	int		n = 0;

	cr_assert_eq(ft_snprintf(s, sizeof(s), "%s%n%d", "abc", &n, 42), 5);
	cr_assert_eq(n, 3);
}

Test(ft_vsnprintf, null_format)
{
	const char	*format = NULL;
	char		s[] = "abc";

	cr_assert_eq(ft_snprintf(s, sizeof(s), format, 42), -1);
	cr_assert_str_eq(s, "abc");
}
