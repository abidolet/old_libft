#include <criterion/criterion.h>
#include <stdio.h>
#include <string.h>
#include "libft.h"

Test(ft_sprintf, writes_and_terminates)
{
	char	s[32];

	memset(s, 'x', sizeof(s));
	cr_assert_eq(ft_sprintf(s, "%s %d", "hello", 42), 8);
	cr_assert_str_eq(s, "hello 42");
}
