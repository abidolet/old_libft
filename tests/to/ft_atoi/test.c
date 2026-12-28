#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_atoi, numbers)
{
	for (size_t i = 0; i < COUNT(g_numbers); i++)
		cr_assert_eq(ft_atoi(g_numbers[i]), atoi(g_numbers[i]), "\"%s\"", g_numbers[i]);
}

Test(ft_atoi, invalid)
{
	for (size_t i = 0; i < COUNT(g_invalid); i++)
		cr_assert_eq(ft_atoi(g_invalid[i]), -1, "\"%s\"", g_invalid[i]);
	cr_assert_eq(ft_atoi("2147483648"), -1);
	cr_assert_eq(ft_atoi("-2147483649"), -1);
	cr_assert_eq(ft_atoi(NULL), -1);
}
