#include <criterion/criterion.h>
#include <float.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_dmin, limits) { EXPECT_MIN(ft_dmin, -DBL_MAX, DBL_MAX); }
