#include <criterion/criterion.h>
#include "libft.h"

Test(ft_toupper, only_lowercase)
{
	for (int c = -1; c < 512; c++)
		cr_assert_eq(ft_toupper(c), c >= 'a' && c <= 'z' ? c - 32 : c, "c = %d", c);
}
