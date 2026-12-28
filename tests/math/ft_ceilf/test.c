#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_ceilf, like_libm)
{
	EXPECT_ROUNDING(ft_ceilf, float, ceil);
	cr_assert_eq(ft_ceilf(0.49999997F), 1.0F);
	cr_assert_eq(ft_ceilf(1e30F), 1e30F);
}
