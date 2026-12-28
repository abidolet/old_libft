#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtclear, reusable)
{
	t_rbt	*tree = TREE(5, 2, 8);

	ft_rbtclear(tree);
	cr_assert_eq(tree->size, 0);
	cr_assert_eq(tree->root, tree->nil);
	ft_rbtclear(tree);
	cr_assert(ft_rbtinsert(tree, box(1)));
	expect_valid(tree);
	destroy(tree);
}
