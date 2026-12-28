#include <criterion/criterion.h>
#include "libft.h"
#include <stdint.h>
#include <string.h>
#include "../utils.h"

Test(ft_strncmp, like_libc)
{
	const char	*s[] = {"", "1", "1234", "1235", "Tripouille", "tripouille",
		"TripouilleX", "Tripouill", "test", "tes\x80", "tes\xff"};
	const size_t	sizes[] = {0, 1, 3, 4, 9, 42, SIZE_MAX};
	const size_t	n = sizeof(s) / sizeof(*s);

	for (size_t i = 0; i < n; i++)
		for (size_t j = 0; j < n; j++)
			for (size_t k = 0; k < sizeof(sizes) / sizeof(*sizes); k++)
				cr_assert_eq(SIGN(ft_strncmp(s[i], s[j], sizes[k])),
					SIGN(strncmp(s[i], s[j], sizes[k])),
					"\"%s\" and \"%s\", %zu bytes", s[i], s[j], sizes[k]);
}

Test(ft_strncmp, stops_after_n)
{
	const char	a[] = {'a', 'b', 'c'};
	const char	b[] = {'a', 'b', 'c'};

	cr_assert_eq(ft_strncmp(a, b, 3), 0);
}
