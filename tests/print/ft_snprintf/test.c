#include <criterion/criterion.h>
#include <stdio.h>
#include <string.h>
#include "libft.h"

Test(ft_snprintf, truncates)
{
	for (size_t size = 0; size < 12; size++)
	{
		char	expected[16];
		char	actual[16];

		memset(expected, 'x', sizeof(expected));
		memset(actual, 'x', sizeof(actual));
		cr_assert_eq(ft_snprintf(actual, size, "%s %d!", "hello", 42),
			snprintf(expected, size, "%s %d!", "hello", 42));
		cr_assert_arr_eq(actual, expected, sizeof(actual), "size %zu", size);
	}
	cr_assert_eq(ft_snprintf(NULL, 0, "%d", 1234), 4);
}
