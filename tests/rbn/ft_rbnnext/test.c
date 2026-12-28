#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnnext, in_order, .init = setup)
{
	cr_assert_eq(ft_rbnnext(&g_left_left), &g_left);
	cr_assert_eq(ft_rbnnext(&g_left), &g_left_right);
	cr_assert_eq(ft_rbnnext(&g_left_right), &g_root);
	cr_assert_eq(ft_rbnnext(&g_root), &g_right);
	cr_assert_eq(ft_rbnnext(&g_right), &g_nil);
	cr_assert_eq(ft_rbnnext(&g_nil), &g_nil);
}
