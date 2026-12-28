#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_triangle, opposite_sides, .init = setup)
{
	cr_assert(ft_rbnis_triangle(&g_left_right));
	cr_assert_not(ft_rbnis_triangle(&g_left_left));
}
