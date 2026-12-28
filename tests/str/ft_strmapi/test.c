#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

static char	plus_index(unsigned int i, char c)
{
	return ((char)(c + i));
}

Test(ft_strmapi, new_string)
{
	expect(ft_strmapi("0000000000", plus_index), "0123456789");
	expect(ft_strmapi("", plus_index), "");
	cr_assert_null(ft_strmapi(NULL, plus_index));
	cr_assert_null(ft_strmapi("abc", NULL));
}
