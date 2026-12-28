#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lclamp, limits) { EXPECT_CLAMP(ft_lclamp, LONG_MIN, LONG_MAX); }
