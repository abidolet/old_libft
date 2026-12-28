#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbttransplant, child_and_root)
{
	t_rbt	*tree = TREE(2, 1, 3, 4);
	t_rbn	*root = tree->root;
	t_rbn	*three = ft_rbtfind(tree, &(int){3});
	t_rbn	*four = ft_rbtfind(tree, &(int){4});

	ft_rbttransplant(tree, three, four);
	cr_assert_eq(ft_rbnget_right(root), four);
	cr_assert_eq(ft_rbnget_parent(four), root);
	ft_rbndel(three, free);
	ft_rbttransplant(tree, root, four);
	cr_assert_eq(tree->root, four);
	cr_assert_eq(ft_rbnget_parent(four), tree->nil);
	ft_rbndel(ft_rbnget_left(root), free);
	ft_rbndel(root, free);
	destroy(tree);
}
