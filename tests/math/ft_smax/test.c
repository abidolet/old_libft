#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_smax, limits) { EXPECT_MAX(ft_smax, SHRT_MIN, SHRT_MAX); }
