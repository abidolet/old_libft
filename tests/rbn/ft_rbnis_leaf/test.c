#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_leaf, no_child, .init = setup)
{
	cr_assert(ft_rbnis_leaf(&g_right));
	cr_assert_not(ft_rbnis_leaf(&g_left));
}
