#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setnew, empty)
{
	t_set	*set = ft_setnew(compare, free);

	cr_assert_eq(ft_setsize(set), 0);
	destroy(set);
	cr_assert_null(ft_setnew(NULL, free));
}
