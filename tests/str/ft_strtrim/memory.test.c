#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_strtrim("  42 ", " ");

	assert(!s || !strcmp(s, "42"));
	free(s);
	return (0);
}
