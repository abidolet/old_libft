#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_cmin, limits) { EXPECT_MIN(ft_cmin, CHAR_MIN, CHAR_MAX); }
