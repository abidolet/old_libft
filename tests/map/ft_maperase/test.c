#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_maperase, only_if_present)
{
	t_map	*m = numbers();

	ft_maperase(m, "one");
	ft_maperase(m, "four");
	ft_maperase(m, NULL);
	ft_maperase(NULL, "one");
	cr_assert_eq(ft_mapsize(m), 2);
	cr_assert_not(ft_mapcontains(m, "one"));
	destroy(m);
}
