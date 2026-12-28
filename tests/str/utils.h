#ifndef STR_UTILS_H
#define STR_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

#define SIGN(x) (((x) > 0) - ((x) < 0))

static inline void	expect(char *actual, const char *expected)
{
	cr_assert_not_null(actual);
	cr_assert_str_eq(actual, expected);
	free(actual);
}

#endif
