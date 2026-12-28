#include <criterion/criterion.h>
#include "libft/rbn.h"
#include "../utils.h"

Test(ft_rbnrotate_right, root, .init = setup)
{
	t_rbn	*root = &g_root;

	ft_rbnrotate_right(&root, &g_root);
	expect_rotated_right(root);
}
