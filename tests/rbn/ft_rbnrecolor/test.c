#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnrecolor, toggles, .init = setup)
{
	ft_rbnrecolor(&g_root);
	cr_assert_eq(g_root.color, RBT_BLACK);
	ft_rbnrecolor(&g_root);
	cr_assert_eq(g_root.color, RBT_RED);
}
