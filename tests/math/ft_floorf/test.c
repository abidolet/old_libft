#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_floorf, like_libm)
{
	EXPECT_ROUNDING(ft_floorf, float, floor);
	cr_assert_eq(ft_floorf(0.49999997F), 0.0F);
	cr_assert_eq(ft_floorf(1e30F), 1e30F);
}
