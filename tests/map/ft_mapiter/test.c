#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

static char	g_pairs[64];

static void	remember(void *pair)
{
	strcat(g_pairs, ((t_pair *)pair)->key);
	strcat(g_pairs, ((t_pair *)pair)->value);
}

Test(ft_mapiter, sorted)
{
	t_map	*m = numbers();

	ft_mapiter(m, remember);
	cr_assert_str_eq(g_pairs, "one1three3two2");
	ft_mapiter(m, NULL);
	ft_mapiter(NULL, remember);
	destroy(m);
}
