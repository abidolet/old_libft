#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isdigit, like_libc) { SAME(ft_isdigit, isdigit); }
