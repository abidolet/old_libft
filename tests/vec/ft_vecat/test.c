#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecat, bounds)
{
	t_vector	vec = INTS(1, 2);

	cr_assert_eq(*(int *)ft_vecat(&vec, 0), 1);
	cr_assert_eq(*(int *)ft_vecat(&vec, 1), 2);
	cr_assert_null(ft_vecat(&vec, 2));
	cr_assert_null(ft_vecat(NULL, 0));
	ft_vecclear(&vec);
}
