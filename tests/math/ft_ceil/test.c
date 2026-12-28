#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_ceil, like_libm)
{
	EXPECT_ROUNDING(ft_ceil, double, ceil);
	cr_assert_eq(ft_ceil(4503599627370495.5), 4503599627370496.0);
	cr_assert_eq(ft_ceil(0.49999999999999994), 1.0);
	cr_assert_eq(ft_ceil(1e300), 1e300);
}
