#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_ucclamp, limits) { EXPECT_CLAMP(ft_ucclamp, 0, UCHAR_MAX); }
