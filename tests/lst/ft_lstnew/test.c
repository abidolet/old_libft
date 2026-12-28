#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_lstnew, node)
{
	int		n = 42;
	t_list	*node = ft_lstnew(&n);

	cr_assert_eq(node->content, &n);
	cr_assert_null(node->next);
	free(node);
	node = ft_lstnew(NULL);
	cr_assert_null(node->content);
	free(node);
}
