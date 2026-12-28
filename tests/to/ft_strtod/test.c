#include <criterion/criterion.h>
#include <math.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static const char	*g_doubles[] = {"2.2250738585072014e-308", "1.7976931348623157e308", "1e22", "1e-400",
	"100000000000000000000", "-123456789012345678901234", "18446744073709551616.5"};

static void	expect_double(const char *s)
{
	char	*end;
	char	*expected_end;
	double	expected = strtod(s, &expected_end);
	double	actual = ft_strtod(s, &end);

	cr_assert_eq(actual, expected, "\"%s\": %.17g instead of %.17g", s, actual, expected);
	cr_assert_eq(signbit(actual) != 0, signbit(expected) != 0, "\"%s\": wrong sign", s);
	cr_assert_eq(end, expected_end, "\"%s\": wrong end", s);
	cr_assert_eq(ft_atod(s), expected, "\"%s\"", s);
}

Test(ft_strtod, like_libc)
{
	for (size_t i = 0; i < COUNT(g_floats); i++)
		expect_double(g_floats[i]);
	for (size_t i = 0; i < COUNT(g_doubles); i++)
		expect_double(g_doubles[i]);
}

Test(ft_strtod, invalid)
{
	const char	*s = " .e1";
	char		*end;

	cr_assert(isnan(ft_strtod(s, &end)));
	cr_assert_eq(end, s);
	cr_assert(isnan(ft_strtod("1e309", &end)));
	cr_assert_str_eq(end, "");
	cr_assert(isnan(ft_strtod(NULL, &end)));
	cr_assert(isnan(ft_strtod("1", NULL)));
}
