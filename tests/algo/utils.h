#ifndef ALGO_UTILS_H
#define ALGO_UTILS_H

#include <criterion/criterion.h>
#include "libft.h"

#define COUNT(array) (sizeof(array) / sizeof(*(array)))
#define ALGO(array) ((t_algo){array, COUNT(array), sizeof(*(array)), compare})
#define EXPECT(array, ...) \
	cr_assert_arr_eq(array, ((int []){__VA_ARGS__}), sizeof((int []){__VA_ARGS__}))

static inline int	compare(const void *a, const void *b)
{
	const int	x = *(const int *)a;
	const int	y = *(const int *)b;

	return ((x > y) - (x < y));
}

#endif
