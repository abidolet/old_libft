#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lmax, limits) { EXPECT_MAX(ft_lmax, LONG_MIN, LONG_MAX); }
