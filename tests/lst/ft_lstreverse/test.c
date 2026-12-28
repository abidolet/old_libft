#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstreverse, order)
{
	t_list	*lst = ft_lstreverse(LIST(1, 2, 3));

	EXPECT(lst, 3, 2, 1);
	ft_lstclear(&lst, free);
	cr_assert_null(ft_lstreverse(NULL));
}
