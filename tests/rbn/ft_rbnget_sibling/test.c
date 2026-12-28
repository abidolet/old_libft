#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_sibling, other_side, .init = setup)
{
	cr_assert_eq(ft_rbnget_sibling(&g_left), &g_right);
	cr_assert_eq(ft_rbnget_sibling(&g_right), &g_left);
}
