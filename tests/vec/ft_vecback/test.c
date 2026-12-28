#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecback, last)
{
	t_vector	vec = INTS(1, 2);

	cr_assert_eq(*(int *)ft_vecback(&vec), 2);
	ft_vecclear(&vec);
	cr_assert_null(ft_vecback(&vec));
	cr_assert_null(ft_vecback(NULL));
}
