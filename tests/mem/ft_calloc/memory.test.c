#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	int	*p = ft_calloc(2, sizeof(int));

	assert(!p || (!p[0] && !p[1]));
	free(p);
	return (0);
}
