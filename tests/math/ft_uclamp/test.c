#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_uclamp, limits) { EXPECT_CLAMP(ft_uclamp, 0, UINT_MAX); }
