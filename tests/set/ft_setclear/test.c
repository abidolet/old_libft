#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setclear, inert)
{
	t_set	*set = SET(3, 1);

	ft_setclear(set);
	cr_assert_null(set->tree);
	cr_assert_not(ft_setinsert(set, &(int){1}));
	cr_assert_eq(ft_setsize(set), 0);
	cr_assert(ft_setempty(set));
	cr_assert_null(ft_setfront(set));
	ft_seterase(set, &(int){1});
	ft_setclear(set);
	ft_setclear(NULL);
	free(set);
}
