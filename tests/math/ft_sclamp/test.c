#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_sclamp, limits) { EXPECT_CLAMP(ft_sclamp, SHRT_MIN, SHRT_MAX); }
