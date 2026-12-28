#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapclear, inert)
{
	t_map	*m = numbers();

	ft_mapclear(m);
	cr_assert_null(m->tree);
	cr_assert_not(ft_mapinsert(m, "a", "b"));
	cr_assert_null(ft_mapat(m, "one"));
	ft_mapclear(m);
	ft_mapclear(NULL);
	free(m);
}
