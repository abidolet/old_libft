#ifndef VEC_UTILS_H
#define VEC_UTILS_H

#include <criterion/criterion.h>
#include "libft.h"

#define COUNT(...) (sizeof((int []){__VA_ARGS__}) / sizeof(int))
#define INTS(...) ints((int []){__VA_ARGS__}, COUNT(__VA_ARGS__))
#define EXPECT(vec, ...) expect(vec, (int []){__VA_ARGS__}, COUNT(__VA_ARGS__))

static int	g_deleted;

static inline void	count_deleted(void *element)
{
	(void)element;
	g_deleted++;
}

static inline t_vector	ints(int *values, size_t n)
{
	t_vector	vec;

	ft_vecinit(&vec, sizeof(int), count_deleted);
	for (size_t i = 0; i < n; i++)
		cr_assert(ft_vecpush_back(&vec, &values[i]));
	return (vec);
}

static inline void	expect(t_vector *vec, const int *values, size_t n)
{
	cr_assert_eq(vec->size, n, "%zu elements instead of %zu", vec->size, n);
	cr_assert_geq(vec->capacity, vec->size);
	for (size_t i = 0; i < n; i++)
		cr_assert_eq(((int *)vec->data)[i], values[i], "element %zu", i);
}

static inline int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

#endif
