#ifndef PRINT_UTILS_H
#define PRINT_UTILS_H

#include <criterion/criterion.h>
#include <unistd.h>
#include "libft.h"

#define COUNT(array) (sizeof(array) / sizeof(*(array)))

static inline int	redirect(int fd)
{
	int	ends[2];

	cr_assert_eq(pipe(ends), 0);
	cr_assert_eq(dup2(ends[1], fd), fd);
	close(ends[1]);
	return (ends[0]);
}

static inline void	expect_written(int output, int fd, const char *expected)
{
	char	actual[1024];
	ssize_t	n;

	close(fd);
	n = read(output, actual, sizeof(actual) - 1);
	cr_assert_geq(n, 0);
	actual[n] = '\0';
	cr_assert_str_eq(actual, expected);
	close(output);
}

#endif
