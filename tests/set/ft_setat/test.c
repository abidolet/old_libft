#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setat, sorted_index)
{
	t_set	*set = SET(3, 1, 2);

	cr_assert_eq(*(int *)ft_setat(set, 0), 1);
	cr_assert_eq(*(int *)ft_setat(set, 2), 3);
	cr_assert_null(ft_setat(set, 3));
	cr_assert_null(ft_setat(NULL, 0));
	destroy(set);
}
