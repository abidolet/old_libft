#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lumax, limits) { EXPECT_MAX(ft_lumax, 0, ULONG_MAX); }
