#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_umin, limits) { EXPECT_MIN(ft_umin, 0, UINT_MAX); }
