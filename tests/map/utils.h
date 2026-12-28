#ifndef MAP_UTILS_H
#define MAP_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

static inline int	compare(const void *a, const void *b)
{
	return (strcmp(((const t_pair *)a)->key, ((const t_pair *)b)->key));
}

static inline void	insert(t_map *map, const char *key, const char *value)
{
	cr_assert(ft_mapinsert(map, strdup(key), strdup(value)));
}

static inline t_map	*numbers(void)
{
	t_map	*map = ft_mapnew(compare, free, free);

	insert(map, "two", "2");
	insert(map, "one", "1");
	insert(map, "three", "3");
	return (map);
}

static inline void	destroy(t_map *map)
{
	ft_mapclear(map);
	free(map);
}

#endif
