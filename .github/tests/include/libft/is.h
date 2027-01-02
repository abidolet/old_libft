#ifndef TEST_IS_H
# define TEST_IS_H

# include <criterion/criterion.h>
# include "libft/is.h"
# include <ctype.h>

# define MSG "Expected %d, got %d for c = %d"
# define ASSERT_EQ(c, libc_result, ft_result) \
	cr_expect((libc_result) == (ft_result), MSG, (libc_result), (ft_result), (c))

#endif
