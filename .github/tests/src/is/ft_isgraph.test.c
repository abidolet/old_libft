#include "is.h"

Test(ft_isgraph, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isgraph(c), ft_isgraph(c));
	}
}
