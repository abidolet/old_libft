#include <criterion/criterion.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_usmax, limits) { EXPECT_MAX(ft_usmax, 0, USHRT_MAX); }
