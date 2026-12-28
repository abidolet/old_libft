#include <criterion/criterion.h>
#include "libft/rbt.h"
#include "../utils.h"

static int	g_seen[N];
static int	g_count;

static void	remember(void *n)
{
	g_seen[g_count++] = *(int *)n;
}

Test(ft_rbtiter, sorted)
{
	t_rbt	*tree = TREE(5, 2, 8, 1);

	ft_rbtiter(tree, remember);
	cr_assert_eq(g_count, 4);
	cr_assert_arr_eq(g_seen, ((int []){1, 2, 5, 8}), 4 * sizeof(int));
	ft_rbtclear(tree);
	ft_rbtiter(tree, remember);
	cr_assert_eq(g_count, 4);
	destroy(tree);
}
