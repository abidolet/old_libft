#include <criterion/criterion.h>
#include "libft.h"

Test(ft_memset, only_n_bytes)
{
	char	s[] = "abcdef";

	cr_assert_eq(ft_memset(s, 'x', 0), s);
	cr_assert_str_eq(s, "abcdef");
	cr_assert_eq(ft_memset(s + 1, 'x' + 256, 3), s + 1);
	cr_assert_str_eq(s, "axxxef");
}
