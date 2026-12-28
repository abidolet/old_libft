#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_max, limits) { EXPECT_MAX(ft_max, INT_MIN, INT_MAX); }
