#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"

Test(ft_labs, limits)
{
	cr_assert_eq(ft_labs(0), 0);
	cr_assert_eq(ft_labs(-42), 42);
	cr_assert_eq(ft_labs(42), 42);
	cr_assert_eq(ft_labs(LONG_MAX), LONG_MAX);
	cr_assert_eq(ft_labs(LONG_MIN), 9223372036854775808UL);
}
