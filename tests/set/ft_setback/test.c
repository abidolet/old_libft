#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setback, largest)
{
	t_set	*set = SET(1, 3, 2);

	cr_assert_eq(*(int *)ft_setback(set), 3);
	destroy(set);
	cr_assert_null(ft_setback(NULL));
}
