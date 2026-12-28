#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isalnum, like_libc) { SAME(ft_isalnum, isalnum); }
