#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_cmax, limits) { EXPECT_MAX(ft_cmax, CHAR_MIN, CHAR_MAX); }
