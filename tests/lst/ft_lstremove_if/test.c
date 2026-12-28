#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static int	is_odd(void *n)
{
	return (*(int *)n % 2);
}

Test(ft_lstremove_if, head_middle_and_tail)
{
	t_list	*lst = LIST(1, 3, 2, 5, 4, 7);

	ft_lstremove_if(&lst, is_odd, free);
	EXPECT(lst, 2, 4);
	ft_lstremove_if(&lst, NULL, free);
	EXPECT(lst, 2, 4);
	ft_lstclear(&lst, free);
	lst = LIST(1, 3);
	ft_lstremove_if(&lst, is_odd, free);
	cr_assert_null(lst);
}
