#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnmax, rightmost, .init = setup)
{
	cr_assert_eq(ft_rbnmax(&g_root), &g_right);
	cr_assert_eq(ft_rbnmax(&g_left), &g_left_right);
	cr_assert_eq(ft_rbnmax(&g_nil), &g_nil);
}
