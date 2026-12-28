#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

static int	compare_strings(const void *a, const void *b)
{
	return (strcmp(a, b));
}

Test(ft_qsort, like_libc)
{
	srand(42);
	for (size_t n = 0; n < 200; n++)
	{
		int	actual[200] = {0};
		int	expected[200];

		for (size_t i = 0; i < n; i++)
			actual[i] = rand() % (int)(n + 1) - 50;
		memcpy(expected, actual, sizeof(actual));
		qsort(expected, n, sizeof(int), compare);
		ft_qsort((t_algo){actual, n, sizeof(int), compare});
		cr_assert_arr_eq(actual, expected, n * sizeof(int), "%zu elements", n);
	}
}

Test(ft_qsort, sorted_reversed_and_equal)
{
	int	sorted[] = {1, 2, 3, 4, 5};
	int	reversed[] = {5, 4, 3, 2, 1};
	int	equal[] = {7, 7, 7, 7};

	ft_qsort(ALGO(sorted));
	EXPECT(sorted, 1, 2, 3, 4, 5);
	ft_qsort(ALGO(reversed));
	EXPECT(reversed, 1, 2, 3, 4, 5);
	ft_qsort(ALGO(equal));
	EXPECT(equal, 7, 7, 7, 7);
}

Test(ft_qsort, wide_elements)
{
	char	words[][300] = {"pear", "apple", "fig"};

	ft_qsort((t_algo){words, 3, 300, compare_strings});
	cr_assert_str_eq(words[0], "apple");
	cr_assert_str_eq(words[1], "fig");
	cr_assert_str_eq(words[2], "pear");
}

Test(ft_qsort, invalid)
{
	int	a[] = {2, 1};

	ft_qsort((t_algo){NULL, 2, sizeof(int), compare});
	ft_qsort((t_algo){a, 2, 0, compare});
	ft_qsort((t_algo){a, 2, sizeof(int), NULL});
	EXPECT(a, 2, 1);
}
