#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtinsert, balanced_after_each_insertion)
{
	t_rbt	*ascending = ft_rbtnew(compare, free);
	t_rbt	*descending = ft_rbtnew(compare, free);

	for (int i = 0; i < N; i++)
	{
		cr_assert(ft_rbtinsert(ascending, box(i)));
		cr_assert(ft_rbtinsert(descending, box(-i)));
		expect_valid(ascending);
		expect_valid(descending);
	}
	destroy(ascending);
	destroy(descending);
}

Test(ft_rbtinsert, replaces_an_equal_element)
{
	t_rbt	*tree = TREE(2, 1, 3);
	int		*same = box(1);

	cr_assert(ft_rbtinsert(tree, same));
	cr_assert_eq(tree->size, 3);
	cr_assert_eq(ft_rbtfind(tree, same)->data, same);
	cr_assert(ft_rbtinsert(tree, same));
	cr_assert_eq(*same, 1);
	expect_valid(tree);
	destroy(tree);
}
