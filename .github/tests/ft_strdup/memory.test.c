#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_strdup("hello");

	assert(!s || !strcmp(s, "hello"));
	free(s);
	return (0);
}
