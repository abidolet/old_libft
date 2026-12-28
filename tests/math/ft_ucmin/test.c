#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_ucmin, limits) { EXPECT_MIN(ft_ucmin, 0, UCHAR_MAX); }
