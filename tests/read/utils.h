#ifndef READ_UTILS_H
#define READ_UTILS_H

#include <criterion/criterion.h>
#include <unistd.h>
#include "libft.h"

static inline int	source(const char *content, size_t n)
{
	int	ends[2];

	cr_assert_eq(pipe(ends), 0);
	cr_assert_eq(write(ends[1], content, n), (ssize_t)n);
	close(ends[1]);
	return (ends[0]);
}

#endif
