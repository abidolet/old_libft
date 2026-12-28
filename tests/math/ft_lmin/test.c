#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lmin, limits) { EXPECT_MIN(ft_lmin, LONG_MIN, LONG_MAX); }
