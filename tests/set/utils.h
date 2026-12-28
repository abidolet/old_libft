#ifndef SET_UTILS_H
#define SET_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

#define COUNT(...) (sizeof((int []){__VA_ARGS__}) / sizeof(int))
#define SET(...) new_set((int []){__VA_ARGS__}, COUNT(__VA_ARGS__))

static inline int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

static inline t_set	*new_set(const int *values, size_t n)
{
	t_set	*set = ft_setnew(compare, free);

	for (size_t i = 0; i < n; i++)
	{
		int	*p = malloc(sizeof(int));

		*p = values[i];
		cr_assert(ft_setinsert(set, p));
	}
	return (set);
}

static inline void	destroy(t_set *set)
{
	ft_setclear(set);
	free(set);
}

#endif
