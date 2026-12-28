#include <criterion/criterion.h>
#include <math.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static void	expect_float(const char *s)
{
	char	*end;
	char	*expected_end;
	float	expected = strtof(s, &expected_end);
	float	actual = ft_strtof(s, &end);

	cr_assert_eq(actual, expected, "\"%s\": %.9g instead of %.9g", s, (double)actual, (double)expected);
	cr_assert_eq(signbit(actual) != 0, signbit(expected) != 0, "\"%s\": wrong sign", s);
	cr_assert_eq(end, expected_end, "\"%s\": wrong end", s);
	cr_assert_eq(ft_atof(s), expected, "\"%s\"", s);
}

Test(ft_strtof, like_libc)
{
	for (size_t i = 0; i < COUNT(g_floats); i++)
		expect_float(g_floats[i]);
}

Test(ft_strtof, invalid)
{
	const char	*s = " .e1";
	char		*end;

	cr_assert(isnan(ft_strtof(s, &end)));
	cr_assert_eq(end, s);
	cr_assert(isnan(ft_strtof("1e39", &end)));
	cr_assert_str_eq(end, "");
	cr_assert(isnan(ft_strtof(NULL, &end)));
	cr_assert(isnan(ft_strtof("1", NULL)));
}
