#include <criterion/criterion.h>
#include "libft/node.h"

Test(ft_nodeis_leaf, no_child)
{
	t_node	leaf = {NULL, NULL, NULL};
	t_node	left = {&leaf, NULL, NULL};
	t_node	right = {NULL, &leaf, NULL};

	cr_assert(ft_nodeis_leaf(&leaf));
	cr_assert_not(ft_nodeis_leaf(&left));
	cr_assert_not(ft_nodeis_leaf(&right));
	cr_assert_not(ft_nodeis_leaf(NULL));
}
