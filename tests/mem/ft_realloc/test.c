#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"

Test(ft_realloc, keeps_content)
{
	char	*p = ft_realloc(NULL, 4, 0);

	cr_assert_not_null(p);
	memcpy(p, "abc", 4);
	p = ft_realloc(p, 100, 4);
	cr_assert_str_eq(p, "abc");
	p[99] = 'x';
	p = ft_realloc(p, 2, 100);
	cr_assert_arr_eq(p, "ab", 2);
	cr_assert_null(ft_realloc(p, 0, 2));
}
