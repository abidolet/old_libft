#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_line, same_side, .init = setup)
{
	cr_assert(ft_rbnis_line(&g_left_left));
	cr_assert_not(ft_rbnis_line(&g_left_right));
}
