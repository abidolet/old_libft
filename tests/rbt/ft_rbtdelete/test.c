#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtdelete, only_if_present)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	ft_rbtdelete(tree, &(int){2});
	cr_assert(ft_rbnis_nil(ft_rbtfind(tree, &(int){2})));
	cr_assert_eq(tree->size, 3);
	ft_rbtdelete(tree, &(int){42});
	cr_assert_eq(tree->size, 3);
	expect_valid(tree);
	destroy(tree);
}
