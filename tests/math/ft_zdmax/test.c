#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_zdmax, limits) { EXPECT_MAX(ft_zdmax, LONG_MIN, LONG_MAX); }
