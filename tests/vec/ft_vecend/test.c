#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecend, after_the_last)
{
	t_vector	vec = INTS(1, 2);

	cr_assert_eq(ft_vecend(&vec), (int *)vec.data + 2);
	ft_vecclear(&vec);
	cr_assert_null(ft_vecend(&vec));
	cr_assert_null(ft_vecend(NULL));
}
