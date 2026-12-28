#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zdmin, limits) { EXPECT_MIN(ft_zdmin, LONG_MIN, LONG_MAX); }
