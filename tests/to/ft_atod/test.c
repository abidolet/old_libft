#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"

Test(ft_atod, invalid)
{
	cr_assert_eq(ft_atod("-2.5"), -2.5);
	cr_assert(isnan(ft_atod("abc")));
	cr_assert(isnan(ft_atod(NULL)));
}
