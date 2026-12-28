#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

static int		g_data[7];

Test(ft_rbnget_data, data, .init = setup)
{
	g_root.data = g_data;
	cr_assert_eq(ft_rbnget_data(&g_root), g_data);
}
