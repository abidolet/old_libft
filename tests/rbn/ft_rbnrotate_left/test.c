#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnrotate_left, undoes_a_right_rotation, .init = setup)
{
	t_rbn	*root = &g_root;

	ft_rbnrotate_right(&root, &g_root);
	ft_rbnrotate_left(&root, &g_left);
	expect_unchanged(root);
}

Test(ft_rbnrotate_left, under_a_parent, .init = setup)
{
	t_rbn	*root = &g_root;

	ft_rbnrotate_left(&root, &g_left);
	cr_assert_eq(root, &g_root);
	expect_links(&g_root, &g_nil, &g_left_right, &g_right);
	expect_links(&g_left_right, &g_root, &g_left, &g_nil);
	expect_links(&g_left, &g_left_right, &g_left_left, &g_nil);
}
