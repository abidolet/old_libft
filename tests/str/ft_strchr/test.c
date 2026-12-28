#include <criterion/criterion.h>
#include "libft.h"

Test(ft_strchr, search)
{
	const char	*s = "tripouille";

	cr_assert_eq(ft_strchr(s, 't'), s);
	cr_assert_eq(ft_strchr(s, 'l'), s + 7);
	cr_assert_null(ft_strchr(s, 'z'));
	cr_assert_eq(ft_strchr(s, '\0'), s + 10);
	cr_assert_eq(ft_strchr(s, 't' + 256), s);
	cr_assert_null(ft_strchr("", 'a'));
	cr_assert_null(ft_strchr(NULL, 'a'));
}
