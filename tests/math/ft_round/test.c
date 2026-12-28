#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_round, like_libm)
{
	EXPECT_ROUNDING(ft_round, double, round);
	cr_assert_eq(ft_round(4503599627370495.5), 4503599627370496.0);
	cr_assert_eq(ft_round(0.49999999999999994), 0.0);
	cr_assert_eq(ft_round(1e300), 1e300);
}
