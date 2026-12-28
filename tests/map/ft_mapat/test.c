#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapat, value)
{
	t_map	*m = numbers();

	cr_assert_str_eq(ft_mapat(m, "three"), "3");
	cr_assert_null(ft_mapat(m, "four"));
	cr_assert_null(ft_mapat(m, NULL));
	cr_assert_null(ft_mapat(NULL, "one"));
	destroy(m);
}
