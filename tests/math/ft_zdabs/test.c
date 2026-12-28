#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"

Test(ft_zdabs, limits)
{
	cr_assert_eq(ft_zdabs(0), 0);
	cr_assert_eq(ft_zdabs(-42), 42);
	cr_assert_eq(ft_zdabs(42), 42);
	cr_assert_eq(ft_zdabs(LONG_MAX), LONG_MAX);
	cr_assert_eq(ft_zdabs(LONG_MIN), 9223372036854775808UL);
}
