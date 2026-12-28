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
	t_map	*map = ft_mapnew(compare, NULL, NULL);
	bool	first = ft_mapinsert(map, "one", "1");
	bool	second = ft_mapinsert(map, "two", "2");

	assert(ft_mapcontains(map, "one") == first);
	assert(ft_mapcontains(map, "two") == second);
	ft_mapclear(map);
	free(map);
	return (0);
}
