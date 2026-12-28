#include <criterion/criterion.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static void	expect_itoa(int n)
{
	char	expected[12];
	char	*actual = ft_itoa(n);

	sprintf(expected, "%d", n);
	cr_assert_str_eq(actual, expected);
	free(actual);
}

Test(ft_itoa, like_sprintf)
{
	const int	numbers[] = {0, 1, -1, 9, -9, 10, -10, 42, 99, 100, -4242, INT_MAX, INT_MIN};

	for (size_t i = 0; i < COUNT(numbers); i++)
		expect_itoa(numbers[i]);
}
