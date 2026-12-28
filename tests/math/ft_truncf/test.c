#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"
#include "../utils.h"

Test(ft_truncf, like_libm)
{
	EXPECT_ROUNDING(ft_truncf, float, trunc);
	cr_assert_eq(ft_truncf(0.49999997F), 0.0F);
	cr_assert_eq(ft_truncf(1e30F), 1e30F);
}
