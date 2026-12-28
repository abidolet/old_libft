#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s;
	int		size = ft_asprintf(&s, "%s %d", "abc", 42);

	assert(size == -1 || (size == 6 && !strcmp(s, "abc 42")));
	if (size != -1)
		free(s);
	return (0);
}
