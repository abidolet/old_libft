#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

Test(ft_swap, sizes_around_the_chunk)
{
	const size_t	sizes[] = {1, 255, 256, 257, 1000};

	for (size_t i = 0; i < COUNT(sizes); i++)
	{
		char	a[1001];
		char	b[1001];

		memset(a, 'a', sizeof(a));
		memset(b, 'b', sizeof(b));
		ft_swap(a, b, sizes[i]);
		for (size_t j = 0; j < sizeof(a); j++)
		{
			cr_assert_eq(a[j], j < sizes[i] ? 'b' : 'a');
			cr_assert_eq(b[j], j < sizes[i] ? 'a' : 'b');
		}
	}
}

Test(ft_swap, same_address)
{
	int	a = 42;

	ft_swap(&a, &a, sizeof(a));
	cr_assert_eq(a, 42);
	ft_swap(&a, NULL, sizeof(a));
	cr_assert_eq(a, 42);
}
