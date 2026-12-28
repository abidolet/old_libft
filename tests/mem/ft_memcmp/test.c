#include <criterion/criterion.h>
#include "libft.h"

Test(ft_memcmp, order)
{
	const char	a[] = {'\x80', 0, 127, 0};
	const char	b[] = {0, 0, 127, 0};
	const char	c[] = {0, 0, 42, 0};

	cr_assert_eq(ft_memcmp(a, a, 4), 0);
	cr_assert_eq(ft_memcmp(a, b, 0), 0);
	cr_assert_gt(ft_memcmp(a, b, 1), 0);
	cr_assert_lt(ft_memcmp(b, a, 1), 0);
	cr_assert_eq(ft_memcmp(b, c, 2), 0);
	cr_assert_gt(ft_memcmp(b, c, 4), 0);
}
