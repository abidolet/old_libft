#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isgraph, like_libc) { SAME(ft_isgraph, isgraph); }
