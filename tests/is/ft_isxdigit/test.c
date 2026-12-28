#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isxdigit, like_libc) { SAME(ft_isxdigit, isxdigit); }
