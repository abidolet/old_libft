#include <criterion/criterion.h>
#include "libft.h"

Test(ft_bzero, only_n_bytes)
{
	char	s[] = "abcdef";

	ft_bzero(s, 0);
	cr_assert_str_eq(s, "abcdef");
	ft_bzero(s + 1, 3);
	cr_assert_arr_eq(s, "a\0\0\0ef", 7);
}
