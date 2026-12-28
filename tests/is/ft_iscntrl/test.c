#include <criterion/criterion.h>
#include <ctype.h>
#include "libft.h"
#include "../utils.h"

Test(ft_iscntrl, like_libc) { SAME(ft_iscntrl, iscntrl); }
