#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnis_root, root, .init = setup)
{
	cr_assert(ft_rbnis_root(&g_root));
	cr_assert_not(ft_rbnis_root(&g_left));
}
