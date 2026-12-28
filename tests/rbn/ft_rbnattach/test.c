#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnattach, side, .init = setup)
{
	ft_rbnattach(&g_right, &g_left_left, LEFT);
	ft_rbnattach(&g_right, &g_left_right, RIGHT);
	expect_links(&g_right, &g_root, &g_left_left, &g_left_right);
	expect_links(&g_left_left, &g_right, &g_nil, &g_nil);
	ft_rbnattach(&g_nil, &g_left_left, LEFT);
	expect_links(&g_nil, &g_nil, &g_nil, &g_nil);
}
