#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_node_to_rbn, enclosing, .init = setup)
{
	cr_assert_eq(ft_node_to_rbn(&g_root.node), &g_root);
}
