#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setsize, count)
{
	t_set	*set = SET(3, 1, 2);

	cr_assert_eq(ft_setsize(set), 3);
	cr_assert_eq(ft_setsize(NULL), 0);
	destroy(set);
}
