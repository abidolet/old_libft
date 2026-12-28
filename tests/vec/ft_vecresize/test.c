#include <criterion/criterion.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecresize, grows_with_zeros_and_shrinks)
{
	t_vector	vec = INTS(1, 2);

	cr_assert(ft_vecresize(&vec, 4));
	EXPECT(&vec, 1, 2, 0, 0);
	cr_assert_eq(g_deleted, 0);
	cr_assert(ft_vecresize(&vec, 1));
	EXPECT(&vec, 1);
	cr_assert_eq(g_deleted, 3);
	cr_assert(ft_vecresize(&vec, 2));
	EXPECT(&vec, 1, 0);
	cr_assert_not(ft_vecresize(&vec, SIZE_MAX));
	cr_assert_not(ft_vecresize(NULL, 1));
	ft_vecclear(&vec);
}
