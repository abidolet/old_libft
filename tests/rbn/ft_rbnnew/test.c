#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbnnew, red_and_linked_to_nil, .init = setup)
{
	t_rbn	*node = ft_rbnnew(&g_nil, g_data);

	expect_links(node, &g_nil, &g_nil, &g_nil);
	cr_assert_eq(node->data, g_data);
	cr_assert_eq(node->color, RBT_RED);
	free(node);
	cr_assert_null(ft_rbnnew(NULL, g_data));
}
