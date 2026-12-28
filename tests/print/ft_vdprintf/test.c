#include <criterion/criterion.h>
#include <stdio.h>
#include "libft.h"
#include "../utils.h"

static int	call_vdprintf(int fd, const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vdprintf(fd, format, ap);
	va_end(ap);
	return (size);
}

Test(ft_vdprintf, file_descriptor)
{
	int	output = redirect(2);

	cr_assert_eq(call_vdprintf(2, "%s %d\n", "hello", 42), 9);
	cr_assert_eq(call_vdprintf(-1, "%s", "hello"), -1);
	expect_written(output, 2, "hello 42\n");
}
