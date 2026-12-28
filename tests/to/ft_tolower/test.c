#include <criterion/criterion.h>
#include "libft.h"

Test(ft_tolower, only_uppercase)
{
	for (int c = -1; c < 512; c++)
		cr_assert_eq(ft_tolower(c), c >= 'A' && c <= 'Z' ? c + 32 : c, "c = %d", c);
}
