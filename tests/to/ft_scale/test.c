#include <criterion/criterion.h>
#include "libft.h"

Test(ft_scale, powers_of_ten)
{
	cr_assert_eq(ft_scale(3, 0), 3);
	cr_assert_eq(ft_scale(3, 2), 300);
	cr_assert_eq(ft_scale(300, -2), 3);
	cr_assert_eq(ft_scale(0, 5), 0);
	cr_assert_eq(ft_scale(1, -100000), ft_scale(1, -4000));
	cr_assert_eq(ft_scale(1, 100000), ft_scale(1, 4000));
}
