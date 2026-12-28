#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include <stdint.h>
#include <string.h>

static void	expect_lcat(const char *start, const char *src, size_t size,
	size_t result, const char *expected)
{
	char	dest[30];

	memset(dest, 'A', sizeof(dest));
	strcpy(dest, start);
	cr_assert_eq(ft_strlcat(dest, src, size), result, "\"%s\" + \"%s\", size %zu", start, src, size);
	cr_assert_str_eq(dest, expected);
	cr_assert_eq(dest[strlen(expected) + 1], 'A');
}

Test(ft_strlcat, truncates)
{
	expect_lcat("B", "AAAAAAAAA", 0, 9, "B");
	expect_lcat("B", "AAAAAAAAA", 1, 10, "B");
	expect_lcat("BBBB", "AAAAAAAAA", 3, 12, "BBBB");
	expect_lcat("BBBB", "AAAAAAAAA", 6, 13, "BBBBA");
	expect_lcat("CCCCC", "AAAAAAAAA", SIZE_MAX, 14, "CCCCCAAAAAAAAA");
	expect_lcat("CCCCCCCCCCCCCCC", "AAAAAAAAA", 17, 24, "CCCCCCCCCCCCCCCA");
	expect_lcat("1111111111", "", 15, 10, "1111111111");
	expect_lcat("", "", 42, 0, "");
	expect_lcat("", "", 0, 0, "");
	expect_lcat("", "123", 0, 3, "");
	expect_lcat("", "123", 1, 3, "");
	expect_lcat("", "123", 3, 3, "12");
	expect_lcat("", "123", 4, 3, "123");
}

Test(ft_strlcat, unterminated_destination)
{
	char	*dest = malloc(3);

	memset(dest, 'B', 3);
	cr_assert_eq(ft_strlcat(dest, "abc", 3), 6);
	cr_assert_arr_eq(dest, "BBB", 3);
	free(dest);
}

Test(ft_strlcat, null)
{
	char	dest[] = "abc";

	cr_assert_eq(ft_strlcat(NULL, "1234", 0), 4);
	cr_assert_eq(ft_strlcat(dest, NULL, sizeof(dest)), 0);
	cr_assert_str_eq(dest, "abc");
}
