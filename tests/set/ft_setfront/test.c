#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setfront, smallest)
{
	t_set	*set = SET(3, 1, 2);

	cr_assert_eq(*(int *)ft_setfront(set), 1);
	destroy(set);
	cr_assert_null(ft_setfront(NULL));
}
