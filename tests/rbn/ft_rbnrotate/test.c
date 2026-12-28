#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnrotate, side, .init = setup)
{
	t_rbn	*root = &g_root;

	ft_rbnrotate(&root, &g_root, RIGHT);
	expect_rotated_right(root);
	ft_rbnrotate(&root, &g_left, LEFT);
	expect_unchanged(root);
}
