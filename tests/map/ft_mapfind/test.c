#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapfind, pair)
{
	t_map	*m = numbers();
	t_pair	*pair = ft_mapfind(m, "two");

	cr_assert_str_eq(pair->key, "two");
	cr_assert_str_eq(pair->value, "2");
	cr_assert_null(ft_mapfind(m, "four"));
	cr_assert_null(ft_mapfind(NULL, "one"));
	destroy(m);
}
