#include <criterion/criterion.h>
#include <math.h>
#include "libft.h"

Test(ft_atof, invalid)
{
	cr_assert_eq(ft_atof("-2.5"), -2.5F);
	cr_assert(isnan(ft_atof("abc")));
	cr_assert(isnan(ft_atof(NULL)));
}
