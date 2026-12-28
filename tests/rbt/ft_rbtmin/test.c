#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtmin, smallest)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	cr_assert_eq(*(int *)ft_rbtmin(tree)->data, 1);
	ft_rbtclear(tree);
	cr_assert_eq(ft_rbtmin(tree), tree->nil);
	destroy(tree);
}
