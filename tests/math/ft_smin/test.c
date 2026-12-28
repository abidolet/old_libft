#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_smin, limits) { EXPECT_MIN(ft_smin, SHRT_MIN, SHRT_MAX); }
