#include <criterion/criterion.h>
#include <float.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_fmax, limits) { EXPECT_MAX(ft_fmax, -FLT_MAX, FLT_MAX); }
