#include "is.h"

Test(ft_ispunct, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!ispunct(c), ft_ispunct(c));
	}
}
