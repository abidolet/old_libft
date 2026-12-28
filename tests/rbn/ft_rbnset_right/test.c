#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnset_right, links_both_ways, .init = setup)
{
	ft_rbnset_right(&g_right, &g_left_left);
	expect_links(&g_right, &g_root, &g_nil, &g_left_left);
	expect_links(&g_left_left, &g_right, &g_nil, &g_nil);
	ft_rbnset_right(&g_right, &g_nil);
	expect_links(&g_nil, &g_nil, &g_nil, &g_nil);
}
