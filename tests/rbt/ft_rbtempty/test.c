#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtempty, empty)
{
	t_rbt	*tree = TREE(1);

	cr_assert_not(ft_rbtempty(tree));
	ft_rbtclear(tree);
	cr_assert(ft_rbtempty(tree));
	destroy(tree);
}
