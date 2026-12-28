#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"

Test(ft_cabs, limits)
{
	cr_assert_eq(ft_cabs(0), 0);
	cr_assert_eq(ft_cabs(-42), 42);
	cr_assert_eq(ft_cabs(42), 42);
	cr_assert_eq(ft_cabs(CHAR_MAX), CHAR_MAX);
	cr_assert_eq(ft_cabs(CHAR_MIN), 128);
}
