#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecfind_sorted, every_element)
{
	t_vector	vec = INTS(1, 3, 5, 7);

	for (int i = 0; i < 4; i++)
	{
		cr_assert_eq(ft_vecfind_sorted(&vec, &(int){i * 2 + 1}, compare), i);
		cr_assert_eq(ft_vecfind_sorted(&vec, &(int){i * 2}, compare), -1);
	}
	cr_assert_eq(ft_vecfind_sorted(NULL, &(int){3}, compare), -1);
	ft_vecclear(&vec);
}
