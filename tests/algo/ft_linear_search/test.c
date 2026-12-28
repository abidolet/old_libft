#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_linear_search, first_match)
{
	int	a[] = {5, 3, 9, 3};

	cr_assert_eq(ft_linear_search(ALGO(a), &(int){3}), 1);
	cr_assert_eq(ft_linear_search(ALGO(a), &(int){5}), 0);
	cr_assert_eq(ft_linear_search(ALGO(a), &(int){4}), -1);
	cr_assert_eq(ft_linear_search((t_algo){a, 0, sizeof(int), compare}, &(int){5}), -1);
	cr_assert_eq(ft_linear_search((t_algo){a, 4, sizeof(int), NULL}, &(int){5}), -1);
}
