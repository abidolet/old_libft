#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lumin, limits) { EXPECT_MIN(ft_lumin, 0, ULONG_MAX); }
