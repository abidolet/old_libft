#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_strnjoin, limits_the_second_string)
{
	expect(ft_strnjoin("ab", "cdef", 0), "ab");
	expect(ft_strnjoin("ab", "cdef", 2), "abcd");
	expect(ft_strnjoin("ab", "cdef", 42), "abcdef");
	expect(ft_strnjoin(NULL, "cdef", 2), "cd");
	expect(ft_strnjoin("ab", NULL, 2), "ab");
	cr_assert_null(ft_strnjoin(NULL, NULL, 2));
}
