#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_child, side, .init = setup)
{
	cr_assert_eq(ft_rbnget_child(&g_root, LEFT), &g_left);
	cr_assert_eq(ft_rbnget_child(&g_root, RIGHT), &g_right);
}
