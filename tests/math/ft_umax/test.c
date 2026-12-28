#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_umax, limits) { EXPECT_MAX(ft_umax, 0, UINT_MAX); }
