#include <criterion/criterion.h>
#include <limits.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_atol, numbers)
{
	for (size_t i = 0; i < COUNT(g_numbers); i++)
		cr_assert_eq(ft_atol(g_numbers[i]), atol(g_numbers[i]), "\"%s\"", g_numbers[i]);
	cr_assert_eq(ft_atol("9223372036854775807"), LONG_MAX);
	cr_assert_eq(ft_atol("-9223372036854775808"), LONG_MIN);
}

Test(ft_atol, invalid)
{
	for (size_t i = 0; i < COUNT(g_invalid); i++)
		cr_assert_eq(ft_atol(g_invalid[i]), -1, "\"%s\"", g_invalid[i]);
	cr_assert_eq(ft_atol("9223372036854775808"), -1);
	cr_assert_eq(ft_atol("-9223372036854775809"), -1);
	cr_assert_eq(ft_atol(NULL), -1);
}
