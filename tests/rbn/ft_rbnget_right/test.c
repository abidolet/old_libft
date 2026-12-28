#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_right, child, .init = setup)
{
	cr_assert_eq(ft_rbnget_right(&g_root), &g_right);
	cr_assert_eq(ft_rbnget_right(&g_right), &g_nil);
}
