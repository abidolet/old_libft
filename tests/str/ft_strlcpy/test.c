#include <criterion/criterion.h>
#include "libft.h"
#include <stdint.h>
#include <string.h>

static void	expect_lcpy(const char *src, size_t size, const char *expected, size_t written)
{
	char	dest[10];

	memset(dest, 'A', sizeof(dest));
	cr_assert_eq(ft_strlcpy(dest, src, size), strlen(src));
	cr_assert_arr_eq(dest, expected, written);
	for (size_t i = written; i < sizeof(dest); i++)
		cr_assert_eq(dest[i], 'A', "byte %zu written with size %zu", i, size);
}

Test(ft_strlcpy, truncates)
{
	expect_lcpy("coucou", 0, "", 0);
	expect_lcpy("coucou", 1, "", 1);
	expect_lcpy("coucou", 2, "c", 2);
	expect_lcpy("coucou", 6, "couco", 6);
	expect_lcpy("coucou", 7, "coucou", 7);
	expect_lcpy("coucou", 8, "coucou", 7);
	expect_lcpy("coucou", SIZE_MAX, "coucou", 7);
	expect_lcpy("", 42, "", 1);
	expect_lcpy("1", 0, "", 0);
}

Test(ft_strlcpy, null)
{
	cr_assert_eq(ft_strlcpy(NULL, "abc", 4), 3);
	cr_assert_eq(ft_strlcpy(NULL, NULL, 4), 0);
}
