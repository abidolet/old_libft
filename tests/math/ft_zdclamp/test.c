#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zdclamp, limits) { EXPECT_CLAMP(ft_zdclamp, LONG_MIN, LONG_MAX); }
