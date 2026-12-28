#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_nil, sentinel, .init = setup)
{
	cr_assert(ft_rbnis_nil(&g_nil));
	cr_assert_not(ft_rbnis_nil(&g_root));
	cr_assert_not(ft_rbnis_nil(&g_right));
}
