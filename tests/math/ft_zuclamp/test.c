#include <criterion/criterion.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zuclamp, limits) { EXPECT_CLAMP(ft_zuclamp, 0, SIZE_MAX); }
