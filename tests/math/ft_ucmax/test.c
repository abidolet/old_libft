#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_ucmax, limits) { EXPECT_MAX(ft_ucmax, 0, UCHAR_MAX); }
