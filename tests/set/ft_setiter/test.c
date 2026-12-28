#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

static int	g_sum;

static void	sum_digits(void *n)
{
	g_sum = g_sum * 10 + *(int *)n;
}

Test(ft_setiter, sorted)
{
	t_set	*set = SET(3, 1, 2);

	ft_setiter(set, sum_digits);
	cr_assert_eq(g_sum, 123);
	ft_setiter(set, NULL);
	ft_setiter(NULL, sum_digits);
	destroy(set);
}
