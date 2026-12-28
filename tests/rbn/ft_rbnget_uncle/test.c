#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnget_uncle, sibling_of_the_parent, .init = setup)
{
	cr_assert_eq(ft_rbnget_uncle(&g_left_left), &g_right);
	cr_assert_eq(ft_rbnget_uncle(&g_left_right), &g_right);
}
