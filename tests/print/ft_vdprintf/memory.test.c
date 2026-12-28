#include <assert.h>
#include "libft.h"

static int	print(const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vdprintf(1, format, ap);
	va_end(ap);
	return (size);
}

int	main(void)
{
	int	size = print("%s %d\n", "abc", 42);

	assert(size == -1 || size == 7);
	return (0);
}
