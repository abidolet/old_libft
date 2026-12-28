#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbnset_data, data, .init = setup)
{
	ft_rbnset_data(&g_root, g_data);
	cr_assert_eq(g_root.data, g_data);
}
