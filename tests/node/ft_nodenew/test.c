#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/node.h"

Test(ft_nodenew, empty)
{
	t_node	*node = ft_nodenew();

	cr_assert_null(node->left);
	cr_assert_null(node->right);
	cr_assert_null(node->parent);
	free(node);
}
