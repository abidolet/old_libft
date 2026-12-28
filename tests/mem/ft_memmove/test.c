#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"

Test(ft_memmove, overlapping)
{
	for (size_t from = 0; from < 8; from++)
		for (size_t to = 0; to < 8; to++)
			for (size_t n = 0; n <= 8; n++)
			{
				char	actual[] = "0123456789abcdef";
				char	expected[] = "0123456789abcdef";

				memmove(expected + to, expected + from, n);
				cr_assert_eq(ft_memmove(actual + to, actual + from, n), actual + to);
				cr_assert_str_eq(actual, expected, "from %zu to %zu, %zu bytes", from, to, n);
			}
}
