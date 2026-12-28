#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

static int	print(char **s, const char *format, ...)
{
	va_list	ap;
	int		size;

	va_start(ap, format);
	size = ft_vasprintf(s, format, ap);
	va_end(ap);
	return (size);
}

int	main(void)
{
	char	*s;
	int		size = print(&s, "%s %d", "abc", 42);

	assert(size == -1 || (size == 6 && !strcmp(s, "abc 42")));
	if (size != -1)
		free(s);
	return (0);
}
