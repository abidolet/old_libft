#include "is.h"

Test(ft_isupper, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isupper(c), ft_isupper(c));
	}
}
