#include <criterion/criterion.h>
#include "libft/node.h"

Test(ft_nodeis_root, no_parent)
{
	t_node	parent = {NULL, NULL, NULL};
	t_node	child = {NULL, NULL, &parent};

	cr_assert(ft_nodeis_root(&parent));
	cr_assert_not(ft_nodeis_root(&child));
	cr_assert_not(ft_nodeis_root(NULL));
}
