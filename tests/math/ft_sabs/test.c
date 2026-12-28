#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"

Test(ft_sabs, limits)
{
	cr_assert_eq(ft_sabs(0), 0);
	cr_assert_eq(ft_sabs(-42), 42);
	cr_assert_eq(ft_sabs(42), 42);
	cr_assert_eq(ft_sabs(SHRT_MAX), SHRT_MAX);
	cr_assert_eq(ft_sabs(SHRT_MIN), 32768);
}
