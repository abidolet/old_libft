#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnmin, leftmost, .init = setup)
{
	cr_assert_eq(ft_rbnmin(&g_root), &g_left_left);
	cr_assert_eq(ft_rbnmin(&g_right), &g_right);
	cr_assert_eq(ft_rbnmin(&g_nil), &g_nil);
}
