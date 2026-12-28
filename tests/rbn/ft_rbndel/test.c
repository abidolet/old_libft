#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbndel, node_and_data, .init = setup)
{
	ft_rbndel(new_node(g_data, &g_nil, &g_nil), count_deleted);
	cr_assert_eq(g_data[0], 1);
	ft_rbndel(new_node(g_data, &g_nil, &g_nil), NULL);
	ft_rbndel(&g_nil, count_deleted);
	cr_assert_eq(g_data[0], 1);
}
