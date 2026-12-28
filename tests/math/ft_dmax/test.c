#include <criterion/criterion.h>
#include <float.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_dmax, limits) { EXPECT_MAX(ft_dmax, -DBL_MAX, DBL_MAX); }
