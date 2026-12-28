#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_clamp, limits) { EXPECT_CLAMP(ft_clamp, INT_MIN, INT_MAX); }
