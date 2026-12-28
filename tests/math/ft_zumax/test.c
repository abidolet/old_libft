#include <criterion/criterion.h>
#include <limits.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zumax, limits) { EXPECT_MAX(ft_zumax, 0, SIZE_MAX); }
