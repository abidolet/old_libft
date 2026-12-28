#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_binary_search, every_index)
{
	int	a[] = {-5, 0, 3, 8, 13};

	for (size_t n = 0; n <= COUNT(a); n++)
		for (int key = -6; key < 15; key++)
		{
			ssize_t	expected = -1;

			for (size_t i = 0; i < n; i++)
				if (a[i] == key)
					expected = (ssize_t)i;
			cr_assert_eq(ft_binary_search((t_algo){a, n, sizeof(int), compare}, &key), expected);
		}
}

Test(ft_binary_search, invalid)
{
	int	a[] = {1};
	int	key = 1;

	cr_assert_eq(ft_binary_search((t_algo){NULL, 1, sizeof(int), compare}, &key), -1);
	cr_assert_eq(ft_binary_search((t_algo){a, 1, 0, compare}, &key), -1);
	cr_assert_eq(ft_binary_search((t_algo){a, 1, sizeof(int), NULL}, &key), -1);
}
