#include <criterion/criterion.h>
#include <float.h>
#include "libft.h"
#include "../utils.h"

Test(ft_fclamp, limits) { EXPECT_CLAMP(ft_fclamp, -FLT_MAX, FLT_MAX); }
