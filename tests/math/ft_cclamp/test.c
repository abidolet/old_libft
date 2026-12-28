#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_cclamp, limits) { EXPECT_CLAMP(ft_cclamp, CHAR_MIN, CHAR_MAX); }
