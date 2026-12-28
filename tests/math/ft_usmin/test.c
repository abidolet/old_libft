#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_usmin, limits) { EXPECT_MIN(ft_usmin, 0, USHRT_MAX); }
