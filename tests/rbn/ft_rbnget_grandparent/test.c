#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_grandparent, grandparent, .init = setup)
{
	cr_assert_eq(ft_rbnget_grandparent(&g_left_left), &g_root);
	cr_assert_eq(ft_rbnget_grandparent(&g_left), &g_nil);
}
