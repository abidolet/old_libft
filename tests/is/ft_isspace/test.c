#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isspace, like_libc) { SAME(ft_isspace, isspace); }
