#include <criterion/criterion.h>
#include "libft.h"
#include <limits.h>
#include <stdint.h>
#include "../utils.h"

Test(ft_substr, bounds)
{
	expect(ft_substr("tripouille", 0, 42000), "tripouille");
	expect(ft_substr("tripouille", 1, 1), "r");
	expect(ft_substr("tripouille", 100, 1), "");
	expect(ft_substr("tripouille", 10, 1), "");
	expect(ft_substr("tripouille", 11, 1), "");
	expect(ft_substr("0123456789", 9, 10), "9");
	expect(ft_substr("42", 0, 0), "");
	expect(ft_substr("BONJOUR LES HARICOTS !", 8, 14), "LES HARICOTS !");
	expect(ft_substr("test", 1, SIZE_MAX), "est");
	expect(ft_substr("test", UINT_MAX, SIZE_MAX), "");
	cr_assert_null(ft_substr(NULL, 0, 1));
}
