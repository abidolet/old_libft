#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtfind, present_or_nil)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	cr_assert_eq(*(int *)ft_rbtfind(tree, &(int){8})->data, 8);
	cr_assert_eq(ft_rbtfind(tree, &(int){3}), tree->nil);
	ft_rbtclear(tree);
	cr_assert_eq(ft_rbtfind(tree, &(int){8}), tree->nil);
	destroy(tree);
}
