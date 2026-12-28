#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_red, color, .init = setup)
{
	cr_assert(ft_rbnis_red(&g_root));
	cr_assert_not(ft_rbnis_red(&g_nil));
}
