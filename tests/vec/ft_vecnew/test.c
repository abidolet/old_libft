#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_vecnew, empty)
{
	t_vector	*vec = ft_vecnew(4, free);

	cr_assert_null(vec->data);
	cr_assert_eq(vec->elt_size, 4);
	cr_assert_eq(vec->size, 0);
	cr_assert_eq(vec->del, free);
	free(vec);
}
