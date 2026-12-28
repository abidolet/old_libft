#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_strtol, end_pointer)
{
	char	*end;
	char	*expected;

	for (size_t i = 0; i < COUNT(g_numbers); i++)
	{
		cr_assert_eq(ft_strtol(g_numbers[i], &end), strtol(g_numbers[i], &expected, 10));
		cr_assert_eq(end, expected, "\"%s\"", g_numbers[i]);
	}
	for (size_t i = 0; i < COUNT(g_invalid); i++)
	{
		cr_assert_eq(ft_strtol(g_invalid[i], &end), -1);
		cr_assert_eq(end, g_invalid[i], "\"%s\"", g_invalid[i]);
	}
}

Test(ft_strtol, overflow_consumes_every_digit)
{
	char	*end;

	cr_assert_eq(ft_strtol("92233720368547758080000x", &end), -1);
	cr_assert_str_eq(end, "x");
	cr_assert_eq(ft_strtol("-9223372036854775809 ", &end), -1);
	cr_assert_str_eq(end, " ");
	cr_assert_eq(ft_strtol("42", NULL), -1);
}
