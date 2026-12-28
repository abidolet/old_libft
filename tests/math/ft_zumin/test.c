#include <criterion/criterion.h>
#include <limits.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zumin, limits) { EXPECT_MIN(ft_zumin, 0, SIZE_MAX); }
