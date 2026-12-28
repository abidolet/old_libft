#include <criterion/criterion.h>
#include "libft.h"

Test(ft_strlen, empty)
{
	cr_assert_eq(ft_strlen(""), 0);
}

Test(ft_strlen, stops_at_first_nul)
{
	cr_assert_eq(ft_strlen("hello"), 5);
	cr_assert_eq(ft_strlen("\xff\x80\t"), 3);
	cr_assert_eq(ft_strlen("ab\0cd"), 2);
}
