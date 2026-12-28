#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstadd_back, order)
{
	t_list	*lst = NULL;

	ft_lstadd_back(&lst, LIST(1));
	EXPECT(lst, 1);
	ft_lstadd_back(&lst, LIST(2));
	ft_lstadd_back(&lst, LIST(3));
	EXPECT(lst, 1, 2, 3);
	ft_lstadd_back(&lst, NULL);
	EXPECT(lst, 1, 2, 3);
	ft_lstclear(&lst, free);
}

Test(ft_lstadd_back, null_list)
{
	t_list	node = {NULL, NULL};

	ft_lstadd_back(NULL, &node);
	cr_assert_null(node.next);
}
