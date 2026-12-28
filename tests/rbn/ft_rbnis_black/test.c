#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_black, color, .init = setup)
{
	cr_assert(ft_rbnis_black(&g_nil));
	cr_assert_not(ft_rbnis_black(&g_root));
}
