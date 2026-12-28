#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtfind_pos, parent_of_the_position)
{
	t_rbt	*tree = TREE(2, 1, 3);
	t_rbn	*current;
	t_rbn	*parent;

	ft_rbtfind_pos(tree, &(int){4}, &current, &parent);
	cr_assert_eq(current, tree->nil);
	cr_assert_eq(*(int *)parent->data, 3);
	ft_rbtfind_pos(tree, &(int){1}, &current, &parent);
	cr_assert_eq(*(int *)current->data, 1);
	ft_rbtclear(tree);
	ft_rbtfind_pos(tree, &(int){1}, &current, &parent);
	cr_assert_eq(current, tree->nil);
	cr_assert_eq(parent, tree->nil);
	destroy(tree);
}
