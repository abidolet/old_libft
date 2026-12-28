#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapnew, empty)
{
	t_map	*map = ft_mapnew(compare, free, free);

	cr_assert_eq(ft_mapsize(map), 0);
	destroy(map);
	cr_assert_null(ft_mapnew(NULL, free, free));
}
