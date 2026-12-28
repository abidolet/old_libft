#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtheight, longest_path)
{
	t_rbt	*tree = ft_rbtnew(compare, free);

	cr_assert_eq(ft_rbtheight(tree), 0);
	ft_rbtinsert(tree, box(1));
	cr_assert_eq(ft_rbtheight(tree), 1);
	ft_rbtinsert(tree, box(2));
	ft_rbtinsert(tree, box(3));
	cr_assert_eq(ft_rbtheight(tree), 2);
	ft_rbtinsert(tree, box(4));
	cr_assert_eq(ft_rbtheight(tree), 3);
	destroy(tree);
}

Test(ft_rbtheight, longest_path_on_the_left)
{
	t_rbt	*tree = TREE(4, 3, 2, 1);

	cr_assert_eq(ft_rbtheight(tree), 3);
	destroy(tree);
}
