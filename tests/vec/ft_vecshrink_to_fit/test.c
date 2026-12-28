#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecshrink_to_fit, capacity)
{
	t_vector	vec = INTS(1, 2, 3);

	cr_assert(ft_vecreserve(&vec, 50));
	cr_assert(ft_vecshrink_to_fit(&vec));
	cr_assert_eq(vec.capacity, 3);
	EXPECT(&vec, 1, 2, 3);
	cr_assert(ft_vecresize(&vec, 0));
	cr_assert(ft_vecshrink_to_fit(&vec));
	cr_assert_null(vec.data);
	cr_assert_eq(vec.capacity, 0);
	cr_assert_not(ft_vecshrink_to_fit(NULL));
}
