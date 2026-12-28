#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

static int	compare(const void *a, const void *b)
{
	return (strcmp(((const t_pair *)a)->key, ((const t_pair *)b)->key));
}

int	main(void)
{
	t_map	*map = ft_mapnew(compare, free, free);

	assert(ft_mapempty(map));
	ft_mapclear(map);
	free(map);
	return (0);
}
