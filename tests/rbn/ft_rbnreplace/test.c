#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbnreplace, both_sides, .init = setup)
{
	t_rbn	*old = new_node(g_data, &g_nil, &g_nil);

	ft_rbnset_left(&g_right, old);
	ft_rbnreplace(old, &g_left_left, count_deleted);
	expect_links(&g_right, &g_root, &g_left_left, &g_nil);
	expect_links(&g_left_left, &g_right, &g_nil, &g_nil);
	cr_assert_eq(g_data[0], 1);
	old = new_node(g_data, &g_nil, &g_nil);
	ft_rbnset_right(&g_right, old);
	ft_rbnreplace(old, &g_left_right, count_deleted);
	expect_links(&g_right, &g_root, &g_left_left, &g_left_right);
	cr_assert_eq(g_data[0], 2);
}

Test(ft_rbnreplace, nil_is_never_replaced, .init = setup)
{
	ft_rbnreplace(&g_nil, &g_left, count_deleted);
	expect_links(&g_nil, &g_nil, &g_nil, &g_nil);
	expect_unchanged(&g_root);
}
