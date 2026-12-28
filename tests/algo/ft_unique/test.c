#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_unique, sorted_duplicates)
{
	int	a[] = {1, 1, 2, 3, 3, 3, 4};
	int	b[] = {1, 2};

	cr_assert_eq(ft_unique(ALGO(a)), 4);
	EXPECT(a, 1, 2, 3, 4);
	cr_assert_eq(ft_unique(ALGO(b)), 2);
	EXPECT(b, 1, 2);
	cr_assert_eq(ft_unique((t_algo){b, 0, sizeof(int), compare}), 0);
	cr_assert_eq(ft_unique((t_algo){NULL, 2, sizeof(int), compare}), -1);
}
