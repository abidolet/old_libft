#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_right_child, side, .init = setup)
{
	cr_assert(ft_rbnis_right_child(&g_right));
	cr_assert_not(ft_rbnis_right_child(&g_left));
	cr_assert_not(ft_rbnis_right_child(&g_root));
}
