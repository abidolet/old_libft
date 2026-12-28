#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

Test(ft_rbtsize, count)
{
	t_rbt	*tree = TREE(1, 2, 2, 3);

	cr_assert_eq(ft_rbtsize(tree), 3);
	destroy(tree);
}
