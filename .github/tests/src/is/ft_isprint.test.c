#include "is.h"

Test(ft_isprint, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isprint(c), ft_isprint(c));
	}
}
