#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"

Test(ft_abs, limits)
{
	cr_assert_eq(ft_abs(0), 0);
	cr_assert_eq(ft_abs(-42), 42);
	cr_assert_eq(ft_abs(42), 42);
	cr_assert_eq(ft_abs(INT_MAX), INT_MAX);
	cr_assert_eq(ft_abs(INT_MIN), 2147483648U);
}
