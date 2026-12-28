#include <criterion/criterion.h>
#include "libft.h"

Test(ft_memchr, search)
{
	char	s[] = {0, 1, 2, 3, 4, 5};

	cr_assert_null(ft_memchr(s, 0, 0));
	cr_assert_eq(ft_memchr(s, 0, 1), s);
	cr_assert_eq(ft_memchr(s, 2, 3), s + 2);
	cr_assert_null(ft_memchr(s, 3, 3));
	cr_assert_null(ft_memchr(s, 6, 6));
}

Test(ft_memchr, compares_unsigned_bytes)
{
	char	s[] = {1, 2, '\xff'};

	cr_assert_eq(ft_memchr(s, 2 + 256, 3), s + 1);
	cr_assert_eq(ft_memchr(s, 0xff, 3), s + 2);
	cr_assert_eq(ft_memchr(s, -1, 3), s + 2);
}
