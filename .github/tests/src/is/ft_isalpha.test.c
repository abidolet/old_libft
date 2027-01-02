#include "is.h"

Test(ft_isalpha, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isalpha(c), ft_isalpha(c));
	}
}
