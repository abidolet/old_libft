#include "is.h"

Test(ft_isascii, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isascii(c), ft_isascii(c));
	}
}
