#include "is.h"

Test(ft_islower, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!islower(c), ft_islower(c));
	}
}
