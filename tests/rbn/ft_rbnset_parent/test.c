#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnset_parent, only_the_parent, .init = setup)
{
	ft_rbnset_parent(&g_left_left, &g_right);
	expect_links(&g_left_left, &g_right, &g_nil, &g_nil);
	expect_links(&g_right, &g_root, &g_nil, &g_nil);
}
