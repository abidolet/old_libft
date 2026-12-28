#include <criterion/criterion.h>
#include <ctype.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isascii, like_libc) { SAME(ft_isascii, isascii); }

Test(ft_isascii, no_truncation_to_char)
{
	cr_assert_not(ft_isascii(256));
	cr_assert_not(ft_isascii(INT_MIN));
}
