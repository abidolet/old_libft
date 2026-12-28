#include <criterion/criterion.h>
#include <stdio.h>
#include "libft.h"

static int	call_vsprintf(char *s, const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vsprintf(s, format, ap);
	va_end(ap);
	return (size);
}

Test(ft_vsprintf, writes_and_terminates)
{
	char	s[32];

	cr_assert_eq(call_vsprintf(s, "%s %d", "hello", 42), 8);
	cr_assert_str_eq(s, "hello 42");
}
