#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstdestroy, keeps_the_content)
{
	t_list	*lst = LIST(1);
	int		*n = lst->content;

	ft_lstdestroy(&lst);
	cr_assert_null(lst);
	cr_assert_eq(*n, 1);
	free(n);
	ft_lstdestroy(NULL);
}
