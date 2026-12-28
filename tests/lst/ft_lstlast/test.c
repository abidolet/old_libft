#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstlast, last)
{
	t_list	*lst = LIST(1, 2, 3);

	cr_assert_eq(ft_lstlast(lst), lst->next->next);
	cr_assert_eq(ft_lstlast(lst->next->next), lst->next->next);
	cr_assert_null(ft_lstlast(NULL));
	ft_lstclear(&lst, free);
}
