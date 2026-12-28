#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_strtoi, end_pointer)
{
	char	*end;
	char	*expected;

	for (size_t i = 0; i < COUNT(g_numbers); i++)
	{
		cr_assert_eq(ft_strtoi(g_numbers[i], &end), strtol(g_numbers[i], &expected, 10));
		cr_assert_eq(end, expected, "\"%s\"", g_numbers[i]);
	}
	for (size_t i = 0; i < COUNT(g_invalid); i++)
	{
		cr_assert_eq(ft_strtoi(g_invalid[i], &end), -1);
		cr_assert_eq(end, g_invalid[i], "\"%s\"", g_invalid[i]);
	}
}

Test(ft_strtoi, overflow_consumes_every_digit)
{
	char	*end;

	cr_assert_eq(ft_strtoi("21474836480000x", &end), -1);
	cr_assert_str_eq(end, "x");
	cr_assert_eq(ft_strtoi("-2147483649 ", &end), -1);
	cr_assert_str_eq(end, " ");
	cr_assert_eq(ft_strtoi("42", NULL), -1);
}
