#ifndef IS_UTILS_H
#define IS_UTILS_H

#include <criterion/criterion.h>
#include <limits.h>
#include <stdio.h>
#include "libft.h"

#define SAME(ft, libc) \
	for (int c = EOF; c <= UCHAR_MAX; c++) \
		cr_assert_eq(ft(c), libc(c) != 0, "c = %d", c)

#endif
