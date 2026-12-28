#include <criterion/criterion.h>
#include "libft.h"

Test(ft_memcpy, copies_n_bytes)
{
	const char	src[] = {0, 0, 42, '\xff', 0};
	char		dest[] = "abcdef";

	cr_assert_eq(ft_memcpy(dest, src, 0), dest);
	cr_assert_str_eq(dest, "abcdef");
	cr_assert_eq(ft_memcpy(dest, src, 5), dest);
	cr_assert_arr_eq(dest, "\0\0\x2a\xff\0f", 7);
	cr_assert_null(ft_memcpy(NULL, NULL, 3));
}
