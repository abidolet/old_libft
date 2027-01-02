#include "is.h"

Test(ft_isxdigit, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isxdigit(c), ft_isxdigit(c));
	}
}
