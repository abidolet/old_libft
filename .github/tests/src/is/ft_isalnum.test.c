#include "is.h"

Test(ft_isalnum, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isalnum(c), ft_isalnum(c));
	}
}
