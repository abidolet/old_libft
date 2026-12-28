#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setinsert, unique)
{
	t_set	*set = SET(3, 1, 3, 2, 1);

	cr_assert_eq(ft_setsize(set), 3);
	destroy(set);
	cr_assert_not(ft_setinsert(NULL, &(int){1}));
}
