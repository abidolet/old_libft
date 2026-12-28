#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapempty, empty)
{
	t_map	*m = numbers();

	cr_assert_not(ft_mapempty(m));
	ft_mapclear(m);
	cr_assert(ft_mapempty(m));
	cr_assert(ft_mapempty(NULL));
	free(m);
}
