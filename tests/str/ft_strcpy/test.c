#include <criterion/criterion.h>
#include "libft.h"

Test(ft_strcpy, copies_the_nul)
{
	char	dest[] = "xxxxxx";

	cr_assert_eq(ft_strcpy(dest, "abc"), dest);
	cr_assert_arr_eq(dest, "abc\0xx", 7);
	cr_assert_eq(ft_strcpy(dest, ""), dest);
	cr_assert_str_eq(dest, "");
	cr_assert_null(ft_strcpy(NULL, "abc"));
	cr_assert_null(ft_strcpy(dest, NULL));
}
