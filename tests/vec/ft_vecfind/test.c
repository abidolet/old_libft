#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecfind, first_match)
{
	t_vector	vec = INTS(5, 3, 9, 3);

	cr_assert_eq(ft_vecfind(&vec, &(int){3}, compare), 1);
	cr_assert_eq(ft_vecfind(&vec, &(int){4}, compare), -1);
	cr_assert_eq(ft_vecfind(&vec, NULL, compare), -1);
	cr_assert_eq(ft_vecfind(NULL, &(int){3}, compare), -1);
	ft_vecclear(&vec);
	cr_assert_eq(ft_vecfind(&vec, &(int){3}, compare), -1);
}
