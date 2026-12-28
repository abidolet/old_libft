#include <criterion/criterion.h>
#include "libft.h"
#include <stdint.h>

Test(ft_strnstr, search)
{
	const char	*s = "aaabcabcd";
	const char	*empty = "";

	cr_assert_null(ft_strnstr(s, "aabc", 0));
	cr_assert_eq(ft_strnstr(s, "aabc", SIZE_MAX), s + 1);
	cr_assert_eq(ft_strnstr(s, "a", 1), s);
	cr_assert_eq(ft_strnstr(s, "c", SIZE_MAX), s + 4);
	cr_assert_eq(ft_strnstr(s, "aaabc", 5), s);
	cr_assert_null(ft_strnstr(s, "aaabc", 4));
	cr_assert_eq(ft_strnstr(s, "abcd", 9), s + 5);
	cr_assert_null(ft_strnstr(s, "cd", 8));
	cr_assert_null(ft_strnstr(s, "abcde", 42));
	cr_assert_eq(ft_strnstr(s, "", 0), s);
	cr_assert_eq(ft_strnstr(empty, "", 0), empty);
	cr_assert_null(ft_strnstr(empty, "coucou", SIZE_MAX));
}

Test(ft_strnstr, stops_after_len)
{
	const char	s[] = {'a', 'b', 'a', 'b'};

	cr_assert_null(ft_strnstr(s, "abc", 4));
}

Test(ft_strnstr, null)
{
	cr_assert_null(ft_strnstr(NULL, "a", 1));
	cr_assert_null(ft_strnstr("a", NULL, 1));
}
