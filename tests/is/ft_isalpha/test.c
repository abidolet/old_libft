#include <criterion/criterion.h>
#include <ctype.h>
#include <limits.h>
#include "libft.h"
#include "../utils.h"

Test(ft_isalpha, like_libc) { SAME(ft_isalpha, isalpha); }

Test(ft_isalpha, no_truncation_to_char)
{
	cr_assert_not(ft_isalpha('a' + 256));
	cr_assert_not(ft_isalpha(INT_MAX));
	cr_assert_not(ft_isalpha(INT_MIN));
}
