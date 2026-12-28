#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstmerge, appends)
{
	t_list	*a = LIST(1, 2);
	t_list	*b = LIST(3);

	cr_assert_eq(ft_lstmerge(a, b), a);
	EXPECT(a, 1, 2, 3);
	cr_assert_eq(ft_lstmerge(NULL, a), a);
	cr_assert_eq(ft_lstmerge(a, NULL), a);
	EXPECT(a, 1, 2, 3);
	ft_lstclear(&a, free);
}
