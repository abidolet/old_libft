#include <criterion/criterion.h>
#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_asprintf, allocates)
{
	char	*s;

	cr_assert_eq(ft_asprintf(&s, "%s %d", "hello", 42), 8);
	cr_assert_str_eq(s, "hello 42");
	free(s);
	cr_assert_eq(ft_asprintf(&s, "%s", ""), 0);
	cr_assert_str_eq(s, "");
	free(s);
}
