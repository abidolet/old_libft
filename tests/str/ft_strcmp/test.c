#include <criterion/criterion.h>
#include "libft.h"
#include <string.h>
#include "../utils.h"

Test(ft_strcmp, like_libc)
{
	const char	*s[] = {"", "1", "1234", "1235", "Tripouille", "tripouille",
		"TripouilleX", "Tripouill", "test", "tes\x80", "tes\xff"};
	const size_t	n = sizeof(s) / sizeof(*s);

	for (size_t i = 0; i < n; i++)
		for (size_t j = 0; j < n; j++)
			cr_assert_eq(SIGN(ft_strcmp(s[i], s[j])), SIGN(strcmp(s[i], s[j])),
				"\"%s\" and \"%s\"", s[i], s[j]);
}

Test(ft_strcmp, null)
{
	cr_assert_eq(ft_strcmp(NULL, "a"), 0);
	cr_assert_eq(ft_strcmp("a", NULL), 0);
	cr_assert_eq(ft_strcmp(NULL, NULL), 0);
}
