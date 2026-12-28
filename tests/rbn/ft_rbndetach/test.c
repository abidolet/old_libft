#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbndetach, both_sides, .init = setup)
{
	ft_rbndetach(&g_left, &g_nil);
	expect_links(&g_root, &g_nil, &g_nil, &g_right);
	ft_rbndetach(&g_right, &g_nil);
	expect_links(&g_root, &g_nil, &g_nil, &g_nil);
	ft_rbndetach(&g_root, &g_nil);
	ft_rbndetach(&g_nil, &g_nil);
	expect_links(&g_nil, &g_nil, &g_nil, &g_nil);
}
