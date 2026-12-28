#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_luclamp, limits) { EXPECT_CLAMP(ft_luclamp, 0, ULONG_MAX); }
