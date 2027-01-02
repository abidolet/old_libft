#include "is.h"

Test(ft_isblank, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isblank(c), ft_isblank(c));
	}
}
