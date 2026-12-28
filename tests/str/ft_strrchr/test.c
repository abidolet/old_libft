#include <criterion/criterion.h>
#include "libft.h"

Test(ft_strrchr, search)
{
	const char	*s = "tripouille";
	const char	*l = "ltripouiel";

	cr_assert_eq(ft_strrchr(s, 't'), s);
	cr_assert_eq(ft_strrchr(s, 'l'), s + 8);
	cr_assert_eq(ft_strrchr(l, 'l'), l + 9);
	cr_assert_null(ft_strrchr(s, 'z'));
	cr_assert_eq(ft_strrchr(s, '\0'), s + 10);
	cr_assert_eq(ft_strrchr(s, 't' + 256), s);
	cr_assert_null(ft_strrchr("", 'V'));
	cr_assert_null(ft_strrchr(NULL, 'a'));
}
