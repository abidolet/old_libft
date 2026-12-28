#include <criterion/criterion.h>
#include <stdio.h>
#include "libft.h"
#include "../utils.h"

static int	call_vprintf(const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vprintf(format, ap);
	va_end(ap);
	return (size);
}

Test(ft_vprintf, stdout)
{
	int	output = redirect(1);

	cr_assert_eq(call_vprintf("%s %d%%\n", "hello", 42), 10);
	expect_written(output, 1, "hello 42%\n");
}
