#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstsize, count)
{
	t_list	*lst = LIST(1, 2, 3);

	cr_assert_eq(ft_lstsize(NULL), 0);
	cr_assert_eq(ft_lstsize(lst->next->next), 1);
	cr_assert_eq(ft_lstsize(lst), 3);
	ft_lstclear(&lst, free);
}
