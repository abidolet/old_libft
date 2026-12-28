#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtnew, empty)
{
	t_rbt	*tree = ft_rbtnew(compare, free);

	expect_valid(tree);
	cr_assert_eq(tree->size, 0);
	cr_assert_eq(tree->cmp, compare);
	cr_assert_eq(tree->del, free);
	destroy(tree);
}
