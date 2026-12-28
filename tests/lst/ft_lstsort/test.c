#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static int	compare(void *a, void *b)
{
	return (*(int *)a - *(int *)b);
}

static int	compare_tens(void *a, void *b)
{
	return (*(int *)a / 10 - *(int *)b / 10);
}

Test(ft_lstsort, order)
{
	t_list	*lst = LIST(5, 3, 9, 1, 3, -2, 7);

	ft_lstsort(&lst, compare);
	EXPECT(lst, -2, 1, 3, 3, 5, 7, 9);
	ft_lstclear(&lst, free);
	ft_lstsort(&lst, compare);
	cr_assert_null(lst);
}

Test(ft_lstsort, stable)
{
	t_list	*lst = LIST(21, 13, 22, 11, 23, 12);

	ft_lstsort(&lst, compare_tens);
	EXPECT(lst, 13, 11, 12, 21, 22, 23);
	ft_lstclear(&lst, free);
}
