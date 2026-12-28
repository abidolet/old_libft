#include <criterion/criterion.h>
#include <float.h>
#include <math.h>
#include "libft.h"

Test(ft_dabs, limits)
{
	cr_assert_eq(ft_dabs(0), 0);
	cr_assert_eq(ft_dabs(-1.5), 1.5);
	cr_assert_eq(ft_dabs(1.5), 1.5);
	cr_assert_eq(ft_dabs(-DBL_MAX), DBL_MAX);
	cr_assert_eq(ft_dabs(-INFINITY), INFINITY);
}
