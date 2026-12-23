#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_strdup, empty)
{
	char	*s = ft_strdup("");

	cr_assert_str_eq(s, "");
	free(s);
}

Test(ft_strdup, copies_into_new_memory)
{
	const char	*source = "hello";
	char		*s = ft_strdup(source);

	cr_assert_str_eq(s, source);
	cr_assert_neq(s, source);
	free(s);
}
