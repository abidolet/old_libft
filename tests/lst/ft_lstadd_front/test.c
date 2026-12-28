#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstadd_front, order)
{
	t_list	*lst = NULL;

	ft_lstadd_front(&lst, LIST(2));
	EXPECT(lst, 2);
	ft_lstadd_front(&lst, LIST(1));
	EXPECT(lst, 1, 2);
	ft_lstclear(&lst, free);
}

Test(ft_lstadd_front, null_list)
{
	t_list	node = {NULL, NULL};

	ft_lstadd_front(NULL, &node);
	cr_assert_null(node.next);
}
