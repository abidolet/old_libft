#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_floor, like_libm)
{
	EXPECT_ROUNDING(ft_floor, double, floor);
	cr_assert_eq(ft_floor(4503599627370495.5), 4503599627370495.0);
	cr_assert_eq(ft_floor(0.49999999999999994), 0.0);
	cr_assert_eq(ft_floor(1e300), 1e300);
}
