#include <criterion/criterion.h>
#include <limits.h>
#include <stdio.h>
#include "libft.h"
#include "../utils.h"

Test(ft_putnbr_fd, limits)
{
	const long	numbers[] = {0, 10, -42, INT_MAX, INT_MIN, LONG_MAX, LONG_MIN};
	char		expected[128];
	int			size = 0;
	int			output = redirect(1);

	for (size_t i = 0; i < COUNT(numbers); i++)
	{
		int	written = sprintf(expected + size, "%ld", numbers[i]);

		cr_assert_eq(ft_putnbr_fd(numbers[i], 1), written);
		size += written;
	}
	cr_assert_eq(ft_putnbr_fd(42, -1), -1);
	cr_assert_eq(ft_putnbr_fd(-42, -1), -1);
	expect_written(output, 1, expected);
}
