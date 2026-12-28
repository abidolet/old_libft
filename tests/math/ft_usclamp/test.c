#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_usclamp, limits) { EXPECT_CLAMP(ft_usclamp, 0, USHRT_MAX); }
