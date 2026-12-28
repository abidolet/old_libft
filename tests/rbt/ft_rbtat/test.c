#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtat, sorted_index)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	cr_assert_eq(*(int *)ft_rbtat(tree, 0)->data, 1);
	cr_assert_eq(*(int *)ft_rbtat(tree, 2)->data, 5);
	cr_assert_eq(*(int *)ft_rbtat(tree, 3)->data, 8);
	cr_assert_eq(ft_rbtat(tree, 4), tree->nil);
	destroy(tree);
}
