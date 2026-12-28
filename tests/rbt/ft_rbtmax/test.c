#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtmax, largest)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	cr_assert_eq(*(int *)ft_rbtmax(tree)->data, 8);
	ft_rbtclear(tree);
	cr_assert_eq(ft_rbtmax(tree), tree->nil);
	destroy(tree);
}
