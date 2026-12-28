#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_min, limits) { EXPECT_MIN(ft_min, INT_MIN, INT_MAX); }
