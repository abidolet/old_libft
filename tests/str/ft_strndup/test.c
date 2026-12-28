#include <criterion/criterion.h>
#include "libft.h"
#include <stdint.h>
#include "../utils.h"

Test(ft_strndup, at_most_n)
{
	const char	unterminated[] = {'a', 'b', 'c'};

	expect(ft_strndup("tripouille", 4), "trip");
	expect(ft_strndup("42", 0), "");
	expect(ft_strndup("42", SIZE_MAX), "42");
	expect(ft_strndup(unterminated, 3), "abc");
	cr_assert_null(ft_strndup(NULL, 3));
}
