#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

Test(ft_vecinit, empty)
{
	t_vector	vec;

	ft_vecinit(&vec, 4, free);
	cr_assert_null(vec.data);
	cr_assert_eq(vec.elt_size, 4);
	cr_assert_eq(vec.size, 0);
	cr_assert_eq(vec.capacity, 0);
	cr_assert_eq(vec.del, free);
	ft_vecinit(NULL, 4, free);
}
