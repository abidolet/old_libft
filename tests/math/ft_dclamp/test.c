#include <criterion/criterion.h>
#include <float.h>
#include "libft.h"
#include "../utils.h"

Test(ft_dclamp, limits) { EXPECT_CLAMP(ft_dclamp, -DBL_MAX, DBL_MAX); }
