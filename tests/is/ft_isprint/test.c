#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isprint, like_libc) { SAME(ft_isprint, isprint); }
