#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_left, child, .init = setup)
{
	cr_assert_eq(ft_rbnget_left(&g_root), &g_left);
	cr_assert_eq(ft_rbnget_left(&g_right), &g_nil);
}
