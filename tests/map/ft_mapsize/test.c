#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapsize, count)
{
	t_map	*m = numbers();

	cr_assert_eq(ft_mapsize(m), 3);
	cr_assert_eq(ft_mapsize(NULL), 0);
	destroy(m);
}
