#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isupper, like_libc) { SAME(ft_isupper, isupper); }
