#include <criterion/criterion.h>
#include <float.h>
#include <math.h>
#include "libft.h"

Test(ft_fabs, limits)
{
	cr_assert_eq(ft_fabs(0), 0);
	cr_assert_eq(ft_fabs(-1.5), 1.5);
	cr_assert_eq(ft_fabs(1.5), 1.5);
	cr_assert_eq(ft_fabs(-FLT_MAX), FLT_MAX);
	cr_assert_eq(ft_fabs(-INFINITY), INFINITY);
}
