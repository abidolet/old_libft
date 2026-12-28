#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecsize, count)
{
	t_vector	vec = INTS(1, 2, 3);

	cr_assert_eq(ft_vecsize(&vec), 3);
	cr_assert_eq(ft_vecsize(NULL), 0);
	ft_vecclear(&vec);
}
