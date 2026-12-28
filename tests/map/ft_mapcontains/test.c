#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapcontains, present)
{
	t_map	*m = numbers();

	cr_assert(ft_mapcontains(m, "one"));
	cr_assert_not(ft_mapcontains(m, "four"));
	cr_assert_not(ft_mapcontains(NULL, "one"));
	destroy(m);
}
