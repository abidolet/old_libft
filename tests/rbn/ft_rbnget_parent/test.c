#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_parent, parent, .init = setup)
{
	cr_assert_eq(ft_rbnget_parent(&g_left), &g_root);
	cr_assert_eq(ft_rbnget_parent(&g_root), &g_nil);
}
