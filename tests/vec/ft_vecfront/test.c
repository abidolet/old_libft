#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecfront, first)
{
	t_vector	vec = INTS(1, 2);

	cr_assert_eq(*(int *)ft_vecfront(&vec), 1);
	ft_vecclear(&vec);
	cr_assert_null(ft_vecfront(&vec));
	cr_assert_null(ft_vecfront(NULL));
}
