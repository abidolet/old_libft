#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*p = ft_strdup("abc");
	char	*bigger;

	if (!p)
		return (0);
	bigger = ft_realloc(p, 100, 4);
	if (bigger)
		p = bigger;
	assert(!strcmp(p, "abc"));
	free(p);
	return (0);
}
