#include <criterion/criterion.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecreserve, capacity)
{
	t_vector	vec = INTS(1, 2);

	cr_assert(ft_vecreserve(&vec, 50));
	cr_assert_eq(vec.capacity, 50);
	cr_assert(ft_vecreserve(&vec, 10));
	cr_assert_eq(vec.capacity, 50);
	cr_assert_not(ft_vecreserve(&vec, SIZE_MAX));
	cr_assert_not(ft_vecreserve(NULL, 1));
	EXPECT(&vec, 1, 2);
	ft_vecclear(&vec);
}
