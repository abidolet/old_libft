#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecclear, reusable)
{
	t_vector	vec = INTS(1, 2, 3);

	ft_vecclear(&vec);
	cr_assert_eq(g_deleted, 3);
	cr_assert_null(vec.data);
	cr_assert_eq(vec.size, 0);
	cr_assert_eq(vec.capacity, 0);
	cr_assert(ft_vecpush_back(&vec, &(int){4}));
	EXPECT(&vec, 4);
	ft_vecclear(&vec);
	ft_vecclear(&vec);
	ft_vecclear(NULL);
}
