#include <criterion/criterion.h>
#include <limits.h>
#include <stdint.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_calloc, zeroed)
{
	char	*p = ft_calloc(2, 21);

	cr_assert_not_null(p);
	for (int i = 0; i < 42; i++)
		cr_assert_eq(p[i], 0);
	free(p);
}

Test(ft_calloc, overflow)
{
	cr_assert_null(ft_calloc(SIZE_MAX, SIZE_MAX));
	cr_assert_null(ft_calloc((size_t)INT_MIN, (size_t)INT_MIN));
	cr_assert_null(ft_calloc((size_t)-5, 3));
	cr_assert_null(ft_calloc(SIZE_MAX / 2 + 1, 2));
}

Test(ft_calloc, zero_size)
{
	const size_t	sizes[][2] = {{0, 0}, {0, 5}, {5, 0}, {0, (size_t)-5}, {(size_t)-5, 0}};

	for (size_t i = 0; i < sizeof(sizes) / sizeof(*sizes); i++)
	{
		void	*p = ft_calloc(sizes[i][0], sizes[i][1]);

		cr_assert_not_null(p);
		free(p);
	}
}
