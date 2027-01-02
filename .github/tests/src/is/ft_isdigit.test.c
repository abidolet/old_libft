#include "is.h"

Test(ft_isdigit, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isdigit(c), ft_isdigit(c));
	}
}
