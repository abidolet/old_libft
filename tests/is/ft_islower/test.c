#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_islower, like_libc) { SAME(ft_islower, islower); }
