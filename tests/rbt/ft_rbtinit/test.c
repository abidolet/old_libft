#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtinit, empty)
{
	t_rbt	tree;
	t_rbn	nil;

	ft_rbtinit(&tree, &nil, compare, free);
	cr_assert_eq(tree.root, &nil);
	cr_assert_eq(tree.nil, &nil);
	cr_assert_eq(tree.size, 0);
	cr_assert_eq(tree.cmp, compare);
	cr_assert_eq(tree.del, free);
	cr_assert(ft_rbnis_nil(&nil));
	cr_assert(ft_rbnis_black(&nil));
	ft_rbtinit(NULL, &nil, compare, free);
	ft_rbtinit(&tree, NULL, compare, free);
	cr_assert_eq(tree.nil, &nil);
}
