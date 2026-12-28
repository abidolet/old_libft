#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecmerge, order)
{
	t_vector	a = INTS(1, 2);
	t_vector	b = INTS(3);
	t_vector	*merged = ft_vecmerge(&a, &b);

	EXPECT(merged, 1, 2, 3);
	cr_assert_null(merged->del);
	ft_vecclear(merged);
	free(merged);
	b.elt_size = 1;
	cr_assert_null(ft_vecmerge(&a, &b));
	cr_assert_null(ft_vecmerge(&a, NULL));
	cr_assert_null(ft_vecmerge(NULL, &a));
	ft_vecclear(&a);
	ft_vecclear(&b);
}
