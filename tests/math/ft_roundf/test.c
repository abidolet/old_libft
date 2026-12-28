#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_roundf, like_libm)
{
	EXPECT_ROUNDING(ft_roundf, float, round);
	cr_assert_eq(ft_roundf(0.49999997F), 0.0F);
	cr_assert_eq(ft_roundf(1e30F), 1e30F);
}
