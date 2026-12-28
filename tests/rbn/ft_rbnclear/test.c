#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbnclear, whole_subtree, .init = setup)
{
	t_rbn	*left = new_node(&g_data[1], &g_nil, &g_nil);
	t_rbn	*right = new_node(&g_data[2], &g_nil, &g_nil);

	ft_rbnclear(new_node(&g_data[0], left, right), count_deleted);
	cr_assert_arr_eq(g_data, ((int []){1, 1, 1, 0}), 4 * sizeof(int));
	ft_rbnclear(&g_nil, count_deleted);
}
