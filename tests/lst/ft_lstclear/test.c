#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstclear, every_node)
{
	t_list	*lst = LIST(1, 2, 3);

	ft_lstclear(&lst, free);
	cr_assert_null(lst);
	ft_lstclear(&lst, free);
	ft_lstclear(NULL, free);
}
