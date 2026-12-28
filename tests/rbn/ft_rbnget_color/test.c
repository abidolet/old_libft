#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_color, color, .init = setup)
{
	cr_assert_eq(ft_rbnget_color(&g_root), RBT_RED);
	cr_assert_eq(ft_rbnget_color(&g_nil), RBT_BLACK);
}
