#include <criterion/criterion.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

static int	call_vasprintf(char **s, const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vasprintf(s, format, ap);
	va_end(ap);
	return (size);
}

Test(ft_vasprintf, allocates)
{
	char	*s;

	cr_assert_eq(call_vasprintf(&s, "%0200d", 42), 200);
	cr_assert_eq(strlen(s), 200);
	free(s);
	cr_assert_eq(call_vasprintf(NULL, "abc"), -1);
	cr_assert_eq(call_vasprintf(&s, NULL), -1);
}

Test(ft_vasprintf, longer_than_int_max)
{
	char	*s;

	cr_assert_eq(call_vasprintf(&s, "%3000000000d", 1), -1);
}

Test(ft_vasprintf, argument_changed_by_its_own_conversion)
{
	union { int n; char s[8]; }	arg = {.s = "abcd"};
	char						*s;

	cr_assert_eq(call_vasprintf(&s, "%s%n", arg.s, &arg.n), -1);
	cr_assert_null(s);
}
