#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnset_color, color, .init = setup)
{
	ft_rbnset_color(&g_root, RBT_BLACK);
	cr_assert_eq(g_root.color, RBT_BLACK);
	ft_rbnset_color(&g_root, RBT_RED);
	cr_assert_eq(g_root.color, RBT_RED);
}
