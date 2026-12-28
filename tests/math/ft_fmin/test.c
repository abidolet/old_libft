#include <criterion/criterion.h>
#include <float.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_fmin, limits) { EXPECT_MIN(ft_fmin, -FLT_MAX, FLT_MAX); }
